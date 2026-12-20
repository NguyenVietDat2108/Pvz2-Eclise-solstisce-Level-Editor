package com.google.android.gms.common.api.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
final class zax implements com.google.android.gms.common.api.internal.zabu {
    private final android.content.Context zaa;
    private final com.google.android.gms.common.api.internal.zaaz zab;
    private final android.os.Looper zac;
    private final com.google.android.gms.common.api.internal.zabd zad;
    private final com.google.android.gms.common.api.internal.zabd zae;
    private final java.util.Map zaf;
    private final java.util.Set zag;
    private final com.google.android.gms.common.api.Api$Client zah;
    private android.os.Bundle zai;
    private com.google.android.gms.common.ConnectionResult zaj;
    private com.google.android.gms.common.ConnectionResult zak;
    private boolean zal;
    private final java.util.concurrent.locks.Lock zam;
    private int zan;

    private <init>(android.content.Context, com.google.android.gms.common.api.internal.zaaz, java.util.concurrent.locks.Lock, android.os.Looper, com.google.android.gms.common.GoogleApiAvailabilityLight, java.util.Map, java.util.Map, com.google.android.gms.common.internal.ClientSettings, com.google.android.gms.common.api.Api$AbstractClientBuilder, com.google.android.gms.common.api.Api$Client, java.util.ArrayList, java.util.ArrayList, java.util.Map, java.util.Map):void {
        // registers=33, insnsUnits=173, instructions=87, tries=0
        // type-ref: java.util.WeakHashMap
        // type-ref: com.google.android.gms.common.api.internal.zabd
        // type-ref: com.google.android.gms.common.api.internal.zav
        // type-ref: com.google.android.gms.common.api.internal.zabd
        // type-ref: com.google.android.gms.common.api.internal.zaw
        // type-ref: androidx.collection.ArrayMap
        // type-ref: com.google.android.gms.common.api.Api$AnyClientKey
        // type-ref: com.google.android.gms.common.api.Api$AnyClientKey
        // field-ref: com.google.android.gms.common.api.internal.zax->zag:java.util.Set
        // field-ref: com.google.android.gms.common.api.internal.zax->zaj:com.google.android.gms.common.ConnectionResult
        // field-ref: com.google.android.gms.common.api.internal.zax->zak:com.google.android.gms.common.ConnectionResult
        // field-ref: com.google.android.gms.common.api.internal.zax->zal:boolean
        // field-ref: com.google.android.gms.common.api.internal.zax->zan:int
        // field-ref: com.google.android.gms.common.api.internal.zax->zaa:android.content.Context
        // field-ref: com.google.android.gms.common.api.internal.zax->zab:com.google.android.gms.common.api.internal.zaaz
        // field-ref: com.google.android.gms.common.api.internal.zax->zam:java.util.concurrent.locks.Lock
        // field-ref: com.google.android.gms.common.api.internal.zax->zac:android.os.Looper
        // field-ref: com.google.android.gms.common.api.internal.zax->zah:com.google.android.gms.common.api.Api$Client
        // field-ref: com.google.android.gms.common.api.internal.zax->zad:com.google.android.gms.common.api.internal.zabd
        // field-ref: com.google.android.gms.common.api.internal.zax->zae:com.google.android.gms.common.api.internal.zabd
        // field-ref: com.google.android.gms.common.api.internal.zax->zad:com.google.android.gms.common.api.internal.zabd
        // field-ref: com.google.android.gms.common.api.internal.zax->zae:com.google.android.gms.common.api.internal.zabd
        // field-ref: com.google.android.gms.common.api.internal.zax->zaf:java.util.Map
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.WeakHashMap.<init>():void
        // invoke: java.util.Collections.newSetFromMap(java.util.Map):java.util.Set
        // invoke: com.google.android.gms.common.api.internal.zav.<init>(com.google.android.gms.common.api.internal.zax, com.google.android.gms.common.api.internal.zau):void
        // invoke: com.google.android.gms.common.api.internal.zabd.<init>(android.content.Context, com.google.android.gms.common.api.internal.zaaz, java.util.concurrent.locks.Lock, android.os.Looper, com.google.android.gms.common.GoogleApiAvailabilityLight, java.util.Map, com.google.android.gms.common.internal.ClientSettings, java.util.Map, com.google.android.gms.common.api.Api$AbstractClientBuilder, java.util.ArrayList, com.google.android.gms.common.api.internal.zabt):void
        // invoke: com.google.android.gms.common.api.internal.zaw.<init>(com.google.android.gms.common.api.internal.zax, com.google.android.gms.common.api.internal.zau):void
        // invoke: com.google.android.gms.common.api.internal.zabd.<init>(android.content.Context, com.google.android.gms.common.api.internal.zaaz, java.util.concurrent.locks.Lock, android.os.Looper, com.google.android.gms.common.GoogleApiAvailabilityLight, java.util.Map, com.google.android.gms.common.internal.ClientSettings, java.util.Map, com.google.android.gms.common.api.Api$AbstractClientBuilder, java.util.ArrayList, com.google.android.gms.common.api.internal.zabt):void
        // invoke: androidx.collection.ArrayMap.<init>():void
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Collections.unmodifiableMap(java.util.Map):java.util.Map
    }
    private final zaA():void {
        // registers=3, insnsUnits=28, instructions=14, tries=0
        // type-ref: com.google.android.gms.common.api.internal.SignInConnectionListener
        // field-ref: com.google.android.gms.common.api.internal.zax->zag:java.util.Set
        // field-ref: com.google.android.gms.common.api.internal.zax->zag:java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.common.api.internal.SignInConnectionListener.onComplete():void
        // invoke: java.util.Set.clear():void
    }
    private final zaB():boolean {
        // registers=3, insnsUnits=15, instructions=10, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zax->zak:com.google.android.gms.common.ConnectionResult
        // invoke: com.google.android.gms.common.ConnectionResult.getErrorCode():int
    }
    private final zaC(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):boolean {
        // registers=3, insnsUnits=24, instructions=12, tries=0
        // const-string: "GoogleApiClient is not configured to use the API required for this call."
        // type-ref: com.google.android.gms.common.api.internal.zabd
        // field-ref: com.google.android.gms.common.api.internal.zax->zaf:java.util.Map
        // field-ref: com.google.android.gms.common.api.internal.zax->zae:com.google.android.gms.common.api.internal.zabd
        // invoke: com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl.getClientKey():com.google.android.gms.common.api.Api$AnyClientKey
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    private final zaD():android.app.PendingIntent {
        // registers=5, insnsUnits=27, instructions=15, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zax->zah:com.google.android.gms.common.api.Api$Client
        // field-ref: com.google.android.gms.common.api.internal.zax->zaa:android.content.Context
        // field-ref: com.google.android.gms.common.api.internal.zax->zab:com.google.android.gms.common.api.internal.zaaz
        // field-ref: com.google.android.gms.common.api.internal.zax->zah:com.google.android.gms.common.api.Api$Client
        // invoke: java.lang.System.identityHashCode(java.lang.Object):int
        // invoke: com.google.android.gms.common.api.Api$Client.getSignInIntent():android.content.Intent
        // invoke: android.app.PendingIntent.getActivity(android.content.Context, int, android.content.Intent, int):android.app.PendingIntent
    }
    private static zaE(com.google.android.gms.common.ConnectionResult):boolean {
        // registers=1, insnsUnits=12, instructions=8, tries=0
        // invoke: com.google.android.gms.common.ConnectionResult.isSuccess():boolean
    }
    public static zaa(android.content.Context, com.google.android.gms.common.api.internal.zaaz, java.util.concurrent.locks.Lock, android.os.Looper, com.google.android.gms.common.GoogleApiAvailabilityLight, java.util.Map, com.google.android.gms.common.internal.ClientSettings, java.util.Map, com.google.android.gms.common.api.Api$AbstractClientBuilder, java.util.ArrayList):com.google.android.gms.common.api.internal.zax {
        // registers=26, insnsUnits=238, instructions=119, tries=0
        // const-string: "CompositeGoogleApiClient should not be used without any APIs that require sign-in."
        // const-string: "Each API in the isOptionalMap must have a corresponding client in the clients map."
        // const-string: "Each ClientCallbacks must have a corresponding API in the isOptionalMap"
        // type-ref: androidx.collection.ArrayMap
        // type-ref: androidx.collection.ArrayMap
        // type-ref: java.util.Map$Entry
        // type-ref: com.google.android.gms.common.api.Api$Client
        // type-ref: com.google.android.gms.common.api.Api$AnyClientKey
        // type-ref: com.google.android.gms.common.api.Api$AnyClientKey
        // type-ref: androidx.collection.ArrayMap
        // type-ref: androidx.collection.ArrayMap
        // type-ref: com.google.android.gms.common.api.Api
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: com.google.android.gms.common.api.internal.zas
        // type-ref: java.lang.IllegalStateException
        // type-ref: com.google.android.gms.common.api.internal.zax
        // field-ref: com.google.android.gms.common.api.internal.zas->zaa:com.google.android.gms.common.api.Api
        // field-ref: com.google.android.gms.common.api.internal.zas->zaa:com.google.android.gms.common.api.Api
        // invoke: androidx.collection.ArrayMap.<init>():void
        // invoke: androidx.collection.ArrayMap.<init>():void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.google.android.gms.common.api.Api$Client.providesSignIn():boolean
        // invoke: com.google.android.gms.common.api.Api$Client.requiresSignIn():boolean
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean, java.lang.Object):void
        // invoke: androidx.collection.ArrayMap.<init>():void
        // invoke: androidx.collection.ArrayMap.<init>():void
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.common.api.Api.zac():com.google.android.gms.common.api.Api$AnyClientKey
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: com.google.android.gms.common.api.internal.zax.<init>(android.content.Context, com.google.android.gms.common.api.internal.zaaz, java.util.concurrent.locks.Lock, android.os.Looper, com.google.android.gms.common.GoogleApiAvailabilityLight, java.util.Map, java.util.Map, com.google.android.gms.common.internal.ClientSettings, com.google.android.gms.common.api.Api$AbstractClientBuilder, com.google.android.gms.common.api.Api$Client, java.util.ArrayList, java.util.ArrayList, java.util.Map, java.util.Map):void
    }
    static zao(com.google.android.gms.common.api.internal.zax):java.util.concurrent.locks.Lock {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zax->zam:java.util.concurrent.locks.Lock
    }
    static zap(com.google.android.gms.common.api.internal.zax):void {
        // registers=5, insnsUnits=138, instructions=70, tries=0
        // const-string: "CompositeGAC"
        // const-string: "Attempted to call success callbacks in CONNECTION_MODE_NONE. Callbacks should be disabled via GmsClientSupervisor"
        // type-ref: java.lang.AssertionError
        // type-ref: com.google.android.gms.common.api.internal.zaaz
        // type-ref: com.google.android.gms.common.ConnectionResult
        // field-ref: com.google.android.gms.common.api.internal.zax->zaj:com.google.android.gms.common.ConnectionResult
        // field-ref: com.google.android.gms.common.api.internal.zax->zak:com.google.android.gms.common.ConnectionResult
        // field-ref: com.google.android.gms.common.api.internal.zax->zak:com.google.android.gms.common.ConnectionResult
        // field-ref: com.google.android.gms.common.api.internal.zax->zan:int
        // field-ref: com.google.android.gms.common.api.internal.zax->zad:com.google.android.gms.common.api.internal.zabd
        // field-ref: com.google.android.gms.common.api.internal.zax->zan:int
        // field-ref: com.google.android.gms.common.api.internal.zax->zab:com.google.android.gms.common.api.internal.zaaz
        // field-ref: com.google.android.gms.common.api.internal.zax->zai:android.os.Bundle
        // field-ref: com.google.android.gms.common.api.internal.zax->zan:int
        // field-ref: com.google.android.gms.common.api.internal.zax->zaj:com.google.android.gms.common.ConnectionResult
        // field-ref: com.google.android.gms.common.api.internal.zax->zak:com.google.android.gms.common.ConnectionResult
        // field-ref: com.google.android.gms.common.api.internal.zax->zae:com.google.android.gms.common.api.internal.zabd
        // field-ref: com.google.android.gms.common.api.internal.zax->zaj:com.google.android.gms.common.ConnectionResult
        // field-ref: com.google.android.gms.common.api.internal.zax->zaj:com.google.android.gms.common.ConnectionResult
        // field-ref: com.google.android.gms.common.api.internal.zax->zak:com.google.android.gms.common.ConnectionResult
        // field-ref: com.google.android.gms.common.api.internal.zax->zae:com.google.android.gms.common.api.internal.zabd
        // field-ref: com.google.android.gms.common.api.internal.zabd->zaf:int
        // field-ref: com.google.android.gms.common.api.internal.zax->zad:com.google.android.gms.common.api.internal.zabd
        // field-ref: com.google.android.gms.common.api.internal.zabd->zaf:int
        // invoke: com.google.android.gms.common.api.internal.zax.zaE(com.google.android.gms.common.ConnectionResult):boolean
        // invoke: com.google.android.gms.common.api.internal.zax.zaE(com.google.android.gms.common.ConnectionResult):boolean
        // invoke: com.google.android.gms.common.api.internal.zax.zaB():boolean
        // invoke: com.google.android.gms.common.api.internal.zax.zaA():void
        // invoke: com.google.android.gms.common.api.internal.zax.zaz(com.google.android.gms.common.ConnectionResult):void
        // invoke: com.google.android.gms.common.api.internal.zabd.zah():void
        // invoke: java.lang.AssertionError.<init>():void
        // invoke: android.util.Log.wtf(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.api.internal.zaaz.zaa(android.os.Bundle):void
        // invoke: com.google.android.gms.common.api.internal.zax.zaA():void
        // invoke: com.google.android.gms.common.api.internal.zax.zaE(com.google.android.gms.common.ConnectionResult):boolean
        // invoke: com.google.android.gms.common.api.internal.zabd.zah():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.api.internal.zax.zaz(com.google.android.gms.common.ConnectionResult):void
        // invoke: com.google.android.gms.common.api.internal.zax.zaz(com.google.android.gms.common.ConnectionResult):void
    }
    static zaq(com.google.android.gms.common.api.internal.zax, android.os.Bundle):void {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zax->zai:android.os.Bundle
        // field-ref: com.google.android.gms.common.api.internal.zax->zai:android.os.Bundle
        // invoke: android.os.Bundle.putAll(android.os.Bundle):void
    }
    static zar(com.google.android.gms.common.api.internal.zax, com.google.android.gms.common.ConnectionResult):com.google.android.gms.common.ConnectionResult {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zax->zaj:com.google.android.gms.common.ConnectionResult
    }
    static zas(com.google.android.gms.common.api.internal.zax):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zax->zal:boolean
    }
    static zat(com.google.android.gms.common.api.internal.zax):com.google.android.gms.common.ConnectionResult {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zax->zak:com.google.android.gms.common.ConnectionResult
    }
    static zau(com.google.android.gms.common.api.internal.zax, boolean):boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zax->zal:boolean
    }
    static zav(com.google.android.gms.common.api.internal.zax, int, boolean):void {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zax->zab:com.google.android.gms.common.api.internal.zaaz
        // field-ref: com.google.android.gms.common.api.internal.zax->zak:com.google.android.gms.common.ConnectionResult
        // field-ref: com.google.android.gms.common.api.internal.zax->zaj:com.google.android.gms.common.ConnectionResult
        // invoke: com.google.android.gms.common.api.internal.zaaz.zac(int, boolean):void
    }
    static zaw(com.google.android.gms.common.api.internal.zax):com.google.android.gms.common.api.internal.zabd {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zax->zae:com.google.android.gms.common.api.internal.zabd
    }
    static zax(com.google.android.gms.common.api.internal.zax, com.google.android.gms.common.ConnectionResult):com.google.android.gms.common.ConnectionResult {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zax->zak:com.google.android.gms.common.ConnectionResult
    }
    static zay(com.google.android.gms.common.api.internal.zax):com.google.android.gms.common.api.internal.zabd {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zax->zad:com.google.android.gms.common.api.internal.zabd
    }
    private final zaz(com.google.android.gms.common.ConnectionResult):void {
        // registers=4, insnsUnits=33, instructions=17, tries=0
        // const-string: "CompositeGAC"
        // const-string: "Attempted to call failure callbacks in CONNECTION_MODE_NONE. Callbacks should be disabled via GmsClientSupervisor"
        // type-ref: java.lang.Exception
        // field-ref: com.google.android.gms.common.api.internal.zax->zan:int
        // field-ref: com.google.android.gms.common.api.internal.zax->zab:com.google.android.gms.common.api.internal.zaaz
        // field-ref: com.google.android.gms.common.api.internal.zax->zan:int
        // invoke: java.lang.Exception.<init>():void
        // invoke: android.util.Log.wtf(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: com.google.android.gms.common.api.internal.zaaz.zab(com.google.android.gms.common.ConnectionResult):void
        // invoke: com.google.android.gms.common.api.internal.zax.zaA():void
    }
    public final zab(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl {
        // registers=6, insnsUnits=39, instructions=20, tries=0
        // type-ref: com.google.android.gms.common.api.Status
        // field-ref: com.google.android.gms.common.api.internal.zax->zae:com.google.android.gms.common.api.internal.zabd
        // field-ref: com.google.android.gms.common.api.internal.zax->zad:com.google.android.gms.common.api.internal.zabd
        // invoke: com.google.android.gms.common.api.internal.zax.zaC(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):boolean
        // invoke: com.google.android.gms.common.api.internal.zax.zaB():boolean
        // invoke: com.google.android.gms.common.api.internal.zax.zaD():android.app.PendingIntent
        // invoke: com.google.android.gms.common.api.Status.<init>(int, java.lang.String, android.app.PendingIntent):void
        // invoke: com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl.setFailedResult(com.google.android.gms.common.api.Status):void
        // invoke: com.google.android.gms.common.api.internal.zabd.zab(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
        // invoke: com.google.android.gms.common.api.internal.zabd.zab(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public final zac(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl {
        // registers=6, insnsUnits=41, instructions=22, tries=0
        // type-ref: com.google.android.gms.common.api.Status
        // field-ref: com.google.android.gms.common.api.internal.zax->zae:com.google.android.gms.common.api.internal.zabd
        // field-ref: com.google.android.gms.common.api.internal.zax->zad:com.google.android.gms.common.api.internal.zabd
        // invoke: com.google.android.gms.common.api.internal.zax.zaC(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):boolean
        // invoke: com.google.android.gms.common.api.internal.zax.zaB():boolean
        // invoke: com.google.android.gms.common.api.internal.zax.zaD():android.app.PendingIntent
        // invoke: com.google.android.gms.common.api.Status.<init>(int, java.lang.String, android.app.PendingIntent):void
        // invoke: com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl.setFailedResult(com.google.android.gms.common.api.Status):void
        // invoke: com.google.android.gms.common.api.internal.zabd.zac(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
        // invoke: com.google.android.gms.common.api.internal.zabd.zac(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public final zad(com.google.android.gms.common.api.Api):com.google.android.gms.common.ConnectionResult {
        // registers=4, insnsUnits=49, instructions=26, tries=0
        // type-ref: com.google.android.gms.common.ConnectionResult
        // field-ref: com.google.android.gms.common.api.internal.zax->zaf:java.util.Map
        // field-ref: com.google.android.gms.common.api.internal.zax->zae:com.google.android.gms.common.api.internal.zabd
        // field-ref: com.google.android.gms.common.api.internal.zax->zae:com.google.android.gms.common.api.internal.zabd
        // field-ref: com.google.android.gms.common.api.internal.zax->zad:com.google.android.gms.common.api.internal.zabd
        // invoke: com.google.android.gms.common.api.Api.zac():com.google.android.gms.common.api.Api$AnyClientKey
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.common.api.internal.zax.zaB():boolean
        // invoke: com.google.android.gms.common.api.internal.zax.zaD():android.app.PendingIntent
        // invoke: com.google.android.gms.common.ConnectionResult.<init>(int, android.app.PendingIntent):void
        // invoke: com.google.android.gms.common.api.internal.zabd.zad(com.google.android.gms.common.api.Api):com.google.android.gms.common.ConnectionResult
        // invoke: com.google.android.gms.common.api.internal.zabd.zad(com.google.android.gms.common.api.Api):com.google.android.gms.common.ConnectionResult
    }
    public final zae():void {
        // registers=2, insnsUnits=22, instructions=12, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zax->zan:int
        // field-ref: com.google.android.gms.common.api.internal.zax->zal:boolean
        // field-ref: com.google.android.gms.common.api.internal.zax->zak:com.google.android.gms.common.ConnectionResult
        // field-ref: com.google.android.gms.common.api.internal.zax->zaj:com.google.android.gms.common.ConnectionResult
        // field-ref: com.google.android.gms.common.api.internal.zax->zad:com.google.android.gms.common.api.internal.zabd
        // field-ref: com.google.android.gms.common.api.internal.zax->zae:com.google.android.gms.common.api.internal.zabd
        // invoke: com.google.android.gms.common.api.internal.zabd.zae():void
        // invoke: com.google.android.gms.common.api.internal.zabd.zae():void
    }
    public final zaf():com.google.android.gms.common.ConnectionResult {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public final zag(long, java.util.concurrent.TimeUnit):com.google.android.gms.common.ConnectionResult {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public final zah():void {
        // registers=2, insnsUnits=22, instructions=11, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zax->zak:com.google.android.gms.common.ConnectionResult
        // field-ref: com.google.android.gms.common.api.internal.zax->zaj:com.google.android.gms.common.ConnectionResult
        // field-ref: com.google.android.gms.common.api.internal.zax->zan:int
        // field-ref: com.google.android.gms.common.api.internal.zax->zad:com.google.android.gms.common.api.internal.zabd
        // field-ref: com.google.android.gms.common.api.internal.zax->zae:com.google.android.gms.common.api.internal.zabd
        // invoke: com.google.android.gms.common.api.internal.zabd.zah():void
        // invoke: com.google.android.gms.common.api.internal.zabd.zah():void
        // invoke: com.google.android.gms.common.api.internal.zax.zaA():void
    }
    public final zai():boolean {
        // registers=4, insnsUnits=47, instructions=25, tries=1
        // field-ref: com.google.android.gms.common.api.internal.zax->zam:java.util.concurrent.locks.Lock
        // field-ref: com.google.android.gms.common.api.internal.zax->zad:com.google.android.gms.common.api.internal.zabd
        // field-ref: com.google.android.gms.common.api.internal.zax->zae:com.google.android.gms.common.api.internal.zabd
        // field-ref: com.google.android.gms.common.api.internal.zax->zan:int
        // field-ref: com.google.android.gms.common.api.internal.zax->zam:java.util.concurrent.locks.Lock
        // field-ref: com.google.android.gms.common.api.internal.zax->zam:java.util.concurrent.locks.Lock
        // invoke: java.util.concurrent.locks.Lock.lock():void
        // invoke: com.google.android.gms.common.api.internal.zabd.zai():boolean
        // invoke: com.google.android.gms.common.api.internal.zabd.zai():boolean
        // invoke: com.google.android.gms.common.api.internal.zax.zaB():boolean
        // invoke: java.util.concurrent.locks.Lock.unlock():void
        // invoke: java.util.concurrent.locks.Lock.unlock():void
    }
    public final zaj():boolean {
        // registers=3, insnsUnits=26, instructions=15, tries=1
        // field-ref: com.google.android.gms.common.api.internal.zax->zam:java.util.concurrent.locks.Lock
        // field-ref: com.google.android.gms.common.api.internal.zax->zan:int
        // field-ref: com.google.android.gms.common.api.internal.zax->zam:java.util.concurrent.locks.Lock
        // field-ref: com.google.android.gms.common.api.internal.zax->zam:java.util.concurrent.locks.Lock
        // invoke: java.util.concurrent.locks.Lock.lock():void
        // invoke: java.util.concurrent.locks.Lock.unlock():void
        // invoke: java.util.concurrent.locks.Lock.unlock():void
    }
    public final zak(com.google.android.gms.common.api.internal.SignInConnectionListener):boolean {
        // registers=3, insnsUnits=65, instructions=33, tries=1
        // field-ref: com.google.android.gms.common.api.internal.zax->zam:java.util.concurrent.locks.Lock
        // field-ref: com.google.android.gms.common.api.internal.zax->zae:com.google.android.gms.common.api.internal.zabd
        // field-ref: com.google.android.gms.common.api.internal.zax->zag:java.util.Set
        // field-ref: com.google.android.gms.common.api.internal.zax->zan:int
        // field-ref: com.google.android.gms.common.api.internal.zax->zan:int
        // field-ref: com.google.android.gms.common.api.internal.zax->zak:com.google.android.gms.common.ConnectionResult
        // field-ref: com.google.android.gms.common.api.internal.zax->zae:com.google.android.gms.common.api.internal.zabd
        // field-ref: com.google.android.gms.common.api.internal.zax->zam:java.util.concurrent.locks.Lock
        // field-ref: com.google.android.gms.common.api.internal.zax->zam:java.util.concurrent.locks.Lock
        // field-ref: com.google.android.gms.common.api.internal.zax->zam:java.util.concurrent.locks.Lock
        // invoke: java.util.concurrent.locks.Lock.lock():void
        // invoke: com.google.android.gms.common.api.internal.zax.zaj():boolean
        // invoke: com.google.android.gms.common.api.internal.zax.zai():boolean
        // invoke: com.google.android.gms.common.api.internal.zabd.zai():boolean
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.api.internal.zabd.zae():void
        // invoke: java.util.concurrent.locks.Lock.unlock():void
        // invoke: java.util.concurrent.locks.Lock.unlock():void
        // invoke: java.util.concurrent.locks.Lock.unlock():void
    }
    public final zal():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zax->zad:com.google.android.gms.common.api.internal.zabd
        // field-ref: com.google.android.gms.common.api.internal.zax->zae:com.google.android.gms.common.api.internal.zabd
        // invoke: com.google.android.gms.common.api.internal.zabd.zal():void
        // invoke: com.google.android.gms.common.api.internal.zabd.zal():void
    }
    public final zam():void {
        // registers=4, insnsUnits=56, instructions=26, tries=1
        // type-ref: com.google.android.gms.common.ConnectionResult
        // type-ref: com.google.android.gms.internal.base.zap
        // type-ref: com.google.android.gms.common.api.internal.zau
        // field-ref: com.google.android.gms.common.api.internal.zax->zam:java.util.concurrent.locks.Lock
        // field-ref: com.google.android.gms.common.api.internal.zax->zae:com.google.android.gms.common.api.internal.zabd
        // field-ref: com.google.android.gms.common.api.internal.zax->zak:com.google.android.gms.common.ConnectionResult
        // field-ref: com.google.android.gms.common.api.internal.zax->zac:android.os.Looper
        // field-ref: com.google.android.gms.common.api.internal.zax->zam:java.util.concurrent.locks.Lock
        // field-ref: com.google.android.gms.common.api.internal.zax->zam:java.util.concurrent.locks.Lock
        // invoke: java.util.concurrent.locks.Lock.lock():void
        // invoke: com.google.android.gms.common.api.internal.zax.zaj():boolean
        // invoke: com.google.android.gms.common.api.internal.zabd.zah():void
        // invoke: com.google.android.gms.common.ConnectionResult.<init>(int):void
        // invoke: com.google.android.gms.internal.base.zap.<init>(android.os.Looper):void
        // invoke: com.google.android.gms.common.api.internal.zau.<init>(com.google.android.gms.common.api.internal.zax):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
        // invoke: com.google.android.gms.common.api.internal.zax.zaA():void
        // invoke: java.util.concurrent.locks.Lock.unlock():void
        // invoke: java.util.concurrent.locks.Lock.unlock():void
    }
    public final zan(java.lang.String, java.io.FileDescriptor, java.io.PrintWriter, java.lang.String[]):void {
        // registers=9, insnsUnits=57, instructions=27, tries=0
        // const-string: "authClient"
        // const-string: ":"
        // const-string: "  "
        // const-string: "anonClient"
        // field-ref: com.google.android.gms.common.api.internal.zax->zae:com.google.android.gms.common.api.internal.zabd
        // field-ref: com.google.android.gms.common.api.internal.zax->zad:com.google.android.gms.common.api.internal.zabd
        // invoke: java.io.PrintWriter.append(java.lang.CharSequence):java.io.PrintWriter
        // invoke: java.io.PrintWriter.append(java.lang.CharSequence):java.io.PrintWriter
        // invoke: java.io.PrintWriter.println(java.lang.String):void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.common.api.internal.zabd.zan(java.lang.String, java.io.FileDescriptor, java.io.PrintWriter, java.lang.String[]):void
        // invoke: java.io.PrintWriter.append(java.lang.CharSequence):java.io.PrintWriter
        // invoke: java.io.PrintWriter.append(java.lang.CharSequence):java.io.PrintWriter
        // invoke: java.io.PrintWriter.println(java.lang.String):void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.common.api.internal.zabd.zan(java.lang.String, java.io.FileDescriptor, java.io.PrintWriter, java.lang.String[]):void
    }
}
