package com.google.android.gms.common.api.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public final class zabl implements com.google.android.gms.common.api.GoogleApiClient$ConnectionCallbacks, com.google.android.gms.common.api.GoogleApiClient$OnConnectionFailedListener, com.google.android.gms.common.api.internal.zat {
    final com.google.android.gms.common.api.internal.GoogleApiManager zaa;
    private final java.util.Queue zab;
    private final com.google.android.gms.common.api.Api$Client zac;
    private final com.google.android.gms.common.api.internal.ApiKey zad;
    private final com.google.android.gms.common.api.internal.zaaa zae;
    private final java.util.Set zaf;
    private final java.util.Map zag;
    private final int zah;
    private final com.google.android.gms.common.api.internal.zaco zai;
    private boolean zaj;
    private final java.util.List zak;
    private com.google.android.gms.common.ConnectionResult zal;
    private int zam;

    public <init>(com.google.android.gms.common.api.internal.GoogleApiManager, com.google.android.gms.common.api.GoogleApi):void {
        // registers=6, insnsUnits=96, instructions=47, tries=0
        // type-ref: java.util.LinkedList
        // type-ref: java.util.HashSet
        // type-ref: java.util.HashMap
        // type-ref: java.util.ArrayList
        // type-ref: com.google.android.gms.common.api.internal.zaaa
        // field-ref: com.google.android.gms.common.api.internal.zabl->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.internal.zabl->zab:java.util.Queue
        // field-ref: com.google.android.gms.common.api.internal.zabl->zaf:java.util.Set
        // field-ref: com.google.android.gms.common.api.internal.zabl->zag:java.util.Map
        // field-ref: com.google.android.gms.common.api.internal.zabl->zak:java.util.List
        // field-ref: com.google.android.gms.common.api.internal.zabl->zal:com.google.android.gms.common.ConnectionResult
        // field-ref: com.google.android.gms.common.api.internal.zabl->zam:int
        // field-ref: com.google.android.gms.common.api.internal.zabl->zac:com.google.android.gms.common.api.Api$Client
        // field-ref: com.google.android.gms.common.api.internal.zabl->zad:com.google.android.gms.common.api.internal.ApiKey
        // field-ref: com.google.android.gms.common.api.internal.zabl->zae:com.google.android.gms.common.api.internal.zaaa
        // field-ref: com.google.android.gms.common.api.internal.zabl->zah:int
        // field-ref: com.google.android.gms.common.api.internal.zabl->zai:com.google.android.gms.common.api.internal.zaco
        // field-ref: com.google.android.gms.common.api.internal.zabl->zai:com.google.android.gms.common.api.internal.zaco
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.LinkedList.<init>():void
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zas(com.google.android.gms.common.api.internal.GoogleApiManager):android.os.Handler
        // invoke: android.os.Handler.getLooper():android.os.Looper
        // invoke: com.google.android.gms.common.api.GoogleApi.zaa(android.os.Looper, com.google.android.gms.common.api.internal.zabl):com.google.android.gms.common.api.Api$Client
        // invoke: com.google.android.gms.common.api.GoogleApi.getApiKey():com.google.android.gms.common.api.internal.ApiKey
        // invoke: com.google.android.gms.common.api.internal.zaaa.<init>():void
        // invoke: com.google.android.gms.common.api.GoogleApi.zab():int
        // invoke: com.google.android.gms.common.api.Api$Client.requiresSignIn():boolean
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zat(com.google.android.gms.common.api.internal.GoogleApiManager):android.content.Context
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zas(com.google.android.gms.common.api.internal.GoogleApiManager):android.os.Handler
        // invoke: com.google.android.gms.common.api.GoogleApi.zac(android.content.Context, android.os.Handler):com.google.android.gms.common.api.internal.zaco
    }
    static zaA(com.google.android.gms.common.api.internal.zabl):com.google.android.gms.common.api.Api$Client {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zabl->zac:com.google.android.gms.common.api.Api$Client
    }
    private final zaB():void {
        // registers=5, insnsUnits=84, instructions=39, tries=1
        // const-string: "DeadObjectException thrown while calling register listener method."
        // type-ref: com.google.android.gms.common.api.internal.zacc
        // type-ref: com.google.android.gms.tasks.TaskCompletionSource
        // field-ref: com.google.android.gms.common.ConnectionResult->RESULT_SUCCESS:com.google.android.gms.common.ConnectionResult
        // field-ref: com.google.android.gms.common.api.internal.zabl->zag:java.util.Map
        // field-ref: com.google.android.gms.common.api.internal.zacc->zaa:com.google.android.gms.common.api.internal.RegisterListenerMethod
        // field-ref: com.google.android.gms.common.api.internal.zacc->zaa:com.google.android.gms.common.api.internal.RegisterListenerMethod
        // field-ref: com.google.android.gms.common.api.internal.zabl->zac:com.google.android.gms.common.api.Api$Client
        // field-ref: com.google.android.gms.common.api.internal.zabl->zac:com.google.android.gms.common.api.Api$Client
        // invoke: com.google.android.gms.common.api.internal.zabl.zah():void
        // invoke: com.google.android.gms.common.api.internal.zabl.zaM(com.google.android.gms.common.ConnectionResult):void
        // invoke: com.google.android.gms.common.api.internal.zabl.zaJ():void
        // invoke: java.util.Map.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.common.api.internal.RegisterListenerMethod.getRequiredFeatures():com.google.android.gms.common.Feature[]
        // invoke: com.google.android.gms.common.api.internal.zabl.zaN(com.google.android.gms.common.Feature[]):com.google.android.gms.common.Feature
        // invoke: java.util.Iterator.remove():void
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.<init>():void
        // invoke: com.google.android.gms.common.api.internal.RegisterListenerMethod.registerListener(com.google.android.gms.common.api.Api$AnyClient, com.google.android.gms.tasks.TaskCompletionSource):void
        // invoke: java.util.Iterator.remove():void
        // invoke: com.google.android.gms.common.api.internal.zabl.onConnectionSuspended(int):void
        // invoke: com.google.android.gms.common.api.Api$Client.disconnect(java.lang.String):void
        // invoke: com.google.android.gms.common.api.internal.zabl.zaE():void
        // invoke: com.google.android.gms.common.api.internal.zabl.zaK():void
    }
    private final zaC(int):void {
        // registers=5, insnsUnits=113, instructions=55, tries=0
        // type-ref: com.google.android.gms.common.api.internal.zacc
        // field-ref: com.google.android.gms.common.api.internal.zabl->zaj:boolean
        // field-ref: com.google.android.gms.common.api.internal.zabl->zae:com.google.android.gms.common.api.internal.zaaa
        // field-ref: com.google.android.gms.common.api.internal.zabl->zac:com.google.android.gms.common.api.Api$Client
        // field-ref: com.google.android.gms.common.api.internal.zabl->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.internal.zabl->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.internal.zabl->zad:com.google.android.gms.common.api.internal.ApiKey
        // field-ref: com.google.android.gms.common.api.internal.zabl->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.internal.zabl->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.internal.zabl->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.internal.zabl->zad:com.google.android.gms.common.api.internal.ApiKey
        // field-ref: com.google.android.gms.common.api.internal.zabl->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.internal.zabl->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.internal.zabl->zag:java.util.Map
        // field-ref: com.google.android.gms.common.api.internal.zacc->zac:java.lang.Runnable
        // invoke: com.google.android.gms.common.api.internal.zabl.zah():void
        // invoke: com.google.android.gms.common.api.Api$Client.getLastDisconnectMessage():java.lang.String
        // invoke: com.google.android.gms.common.api.internal.zaaa.zae(int, java.lang.String):void
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zas(com.google.android.gms.common.api.internal.GoogleApiManager):android.os.Handler
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zas(com.google.android.gms.common.api.internal.GoogleApiManager):android.os.Handler
        // invoke: android.os.Message.obtain(android.os.Handler, int, java.lang.Object):android.os.Message
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zau(com.google.android.gms.common.api.internal.GoogleApiManager):long
        // invoke: android.os.Handler.sendMessageDelayed(android.os.Message, long):boolean
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zas(com.google.android.gms.common.api.internal.GoogleApiManager):android.os.Handler
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zas(com.google.android.gms.common.api.internal.GoogleApiManager):android.os.Handler
        // invoke: android.os.Message.obtain(android.os.Handler, int, java.lang.Object):android.os.Message
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zav(com.google.android.gms.common.api.internal.GoogleApiManager):long
        // invoke: android.os.Handler.sendMessageDelayed(android.os.Message, long):boolean
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zaw(com.google.android.gms.common.api.internal.GoogleApiManager):com.google.android.gms.common.internal.zal
        // invoke: com.google.android.gms.common.internal.zal.zac():void
        // invoke: java.util.Map.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Runnable.run():void
    }
    private final zaD(com.google.android.gms.common.ConnectionResult):boolean {
        // registers=5, insnsUnits=47, instructions=28, tries=1
        // field-ref: com.google.android.gms.common.api.internal.zabl->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.internal.zabl->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.internal.zabl->zad:com.google.android.gms.common.api.internal.ApiKey
        // field-ref: com.google.android.gms.common.api.internal.zabl->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.internal.zabl->zah:int
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zax():java.lang.Object
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zay(com.google.android.gms.common.api.internal.GoogleApiManager):com.google.android.gms.common.api.internal.zaab
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zaz(com.google.android.gms.common.api.internal.GoogleApiManager):java.util.Set
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zay(com.google.android.gms.common.api.internal.GoogleApiManager):com.google.android.gms.common.api.internal.zaab
        // invoke: com.google.android.gms.common.api.internal.zap.zaf(com.google.android.gms.common.ConnectionResult, int):void
    }
    private final zaE():void {
        // registers=6, insnsUnits=44, instructions=23, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: com.google.android.gms.common.api.internal.zai
        // field-ref: com.google.android.gms.common.api.internal.zabl->zab:java.util.Queue
        // field-ref: com.google.android.gms.common.api.internal.zabl->zac:com.google.android.gms.common.api.Api$Client
        // field-ref: com.google.android.gms.common.api.internal.zabl->zab:java.util.Queue
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.google.android.gms.common.api.Api$Client.isConnected():boolean
        // invoke: com.google.android.gms.common.api.internal.zabl.zaF(com.google.android.gms.common.api.internal.zai):boolean
        // invoke: java.util.Queue.remove(java.lang.Object):boolean
    }
    private final zaF(com.google.android.gms.common.api.internal.zai):boolean {
        // registers=11, insnsUnits=263, instructions=127, tries=0
        // const-string: " could not execute call because it requires feature ("
        // const-string: ", "
        // const-string: ")."
        // const-string: "GoogleApiManager"
        // type-ref: com.google.android.gms.common.api.internal.zac
        // type-ref: com.google.android.gms.common.api.internal.zac
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.gms.common.api.internal.zabm
        // type-ref: com.google.android.gms.common.api.internal.zabm
        // type-ref: com.google.android.gms.common.ConnectionResult
        // type-ref: com.google.android.gms.common.api.UnsupportedApiCallException
        // field-ref: com.google.android.gms.common.api.internal.zabl->zac:com.google.android.gms.common.api.Api$Client
        // field-ref: com.google.android.gms.common.api.internal.zabl->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.internal.zabl->zad:com.google.android.gms.common.api.internal.ApiKey
        // field-ref: com.google.android.gms.common.api.internal.zabl->zak:java.util.List
        // field-ref: com.google.android.gms.common.api.internal.zabl->zak:java.util.List
        // field-ref: com.google.android.gms.common.api.internal.zabl->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.internal.zabl->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.internal.zabl->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.internal.zabl->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.internal.zabl->zak:java.util.List
        // field-ref: com.google.android.gms.common.api.internal.zabl->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.internal.zabl->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.internal.zabl->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.internal.zabl->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.internal.zabl->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.internal.zabl->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.internal.zabl->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.internal.zabl->zah:int
        // invoke: com.google.android.gms.common.api.internal.zabl.zaG(com.google.android.gms.common.api.internal.zai):void
        // invoke: com.google.android.gms.common.api.internal.zac.zaa(com.google.android.gms.common.api.internal.zabl):com.google.android.gms.common.Feature[]
        // invoke: com.google.android.gms.common.api.internal.zabl.zaN(com.google.android.gms.common.Feature[]):com.google.android.gms.common.Feature
        // invoke: com.google.android.gms.common.api.internal.zabl.zaG(com.google.android.gms.common.api.internal.zai):void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: com.google.android.gms.common.Feature.getName():java.lang.String
        // invoke: com.google.android.gms.common.Feature.getVersion():long
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zaC(com.google.android.gms.common.api.internal.GoogleApiManager):boolean
        // invoke: com.google.android.gms.common.api.internal.zac.zab(com.google.android.gms.common.api.internal.zabl):boolean
        // invoke: com.google.android.gms.common.api.internal.zabm.<init>(com.google.android.gms.common.api.internal.ApiKey, com.google.android.gms.common.Feature, com.google.android.gms.common.api.internal.zabg):void
        // invoke: java.util.List.indexOf(java.lang.Object):int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zas(com.google.android.gms.common.api.internal.GoogleApiManager):android.os.Handler
        // invoke: android.os.Handler.removeMessages(int, java.lang.Object):void
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zas(com.google.android.gms.common.api.internal.GoogleApiManager):android.os.Handler
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zas(com.google.android.gms.common.api.internal.GoogleApiManager):android.os.Handler
        // invoke: android.os.Message.obtain(android.os.Handler, int, java.lang.Object):android.os.Message
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zau(com.google.android.gms.common.api.internal.GoogleApiManager):long
        // invoke: android.os.Handler.sendMessageDelayed(android.os.Message, long):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zas(com.google.android.gms.common.api.internal.GoogleApiManager):android.os.Handler
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zas(com.google.android.gms.common.api.internal.GoogleApiManager):android.os.Handler
        // invoke: android.os.Message.obtain(android.os.Handler, int, java.lang.Object):android.os.Message
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zau(com.google.android.gms.common.api.internal.GoogleApiManager):long
        // invoke: android.os.Handler.sendMessageDelayed(android.os.Message, long):boolean
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zas(com.google.android.gms.common.api.internal.GoogleApiManager):android.os.Handler
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zas(com.google.android.gms.common.api.internal.GoogleApiManager):android.os.Handler
        // invoke: android.os.Message.obtain(android.os.Handler, int, java.lang.Object):android.os.Message
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zav(com.google.android.gms.common.api.internal.GoogleApiManager):long
        // invoke: android.os.Handler.sendMessageDelayed(android.os.Message, long):boolean
        // invoke: com.google.android.gms.common.ConnectionResult.<init>(int, android.app.PendingIntent):void
        // invoke: com.google.android.gms.common.api.internal.zabl.zaD(com.google.android.gms.common.ConnectionResult):boolean
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zap(com.google.android.gms.common.ConnectionResult, int):boolean
        // invoke: com.google.android.gms.common.api.UnsupportedApiCallException.<init>(com.google.android.gms.common.Feature):void
        // invoke: com.google.android.gms.common.api.internal.zac.zad(java.lang.Exception):void
    }
    private final zaG(com.google.android.gms.common.api.internal.zai):void {
        // registers=5, insnsUnits=53, instructions=27, tries=1
        // const-string: "Error in GoogleApi implementation for client %s."
        // const-string: "DeadObjectException thrown while running ApiCallRunner."
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.gms.common.api.internal.zabl->zae:com.google.android.gms.common.api.internal.zaaa
        // field-ref: com.google.android.gms.common.api.internal.zabl->zac:com.google.android.gms.common.api.Api$Client
        // field-ref: com.google.android.gms.common.api.internal.zabl->zac:com.google.android.gms.common.api.Api$Client
        // invoke: com.google.android.gms.common.api.internal.zabl.zap():boolean
        // invoke: com.google.android.gms.common.api.internal.zai.zae(com.google.android.gms.common.api.internal.zaaa, boolean):void
        // invoke: com.google.android.gms.common.api.internal.zai.zaf(com.google.android.gms.common.api.internal.zabl):void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.android.gms.common.api.internal.zabl.onConnectionSuspended(int):void
        // invoke: com.google.android.gms.common.api.Api$Client.disconnect(java.lang.String):void
    }
    private final zaH(com.google.android.gms.common.api.Status, java.lang.Exception, boolean):void {
        // registers=8, insnsUnits=71, instructions=40, tries=0
        // const-string: "Status XOR exception should be null"
        // type-ref: com.google.android.gms.common.api.internal.zai
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.google.android.gms.common.api.internal.zabl->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.internal.zabl->zab:java.util.Queue
        // field-ref: com.google.android.gms.common.api.internal.zai->zac:int
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zas(com.google.android.gms.common.api.internal.GoogleApiManager):android.os.Handler
        // invoke: com.google.android.gms.common.internal.Preconditions.checkHandlerThread(android.os.Handler):void
        // invoke: java.util.Queue.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.common.api.internal.zai.zac(com.google.android.gms.common.api.Status):void
        // invoke: com.google.android.gms.common.api.internal.zai.zad(java.lang.Exception):void
        // invoke: java.util.Iterator.remove():void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private final zaI(com.google.android.gms.common.api.Status):void {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zabl->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zas(com.google.android.gms.common.api.internal.GoogleApiManager):android.os.Handler
        // invoke: com.google.android.gms.common.internal.Preconditions.checkHandlerThread(android.os.Handler):void
        // invoke: com.google.android.gms.common.api.internal.zabl.zaH(com.google.android.gms.common.api.Status, java.lang.Exception, boolean):void
    }
    private final zaJ():void {
        // registers=4, insnsUnits=34, instructions=17, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zabl->zaj:boolean
        // field-ref: com.google.android.gms.common.api.internal.zabl->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.internal.zabl->zad:com.google.android.gms.common.api.internal.ApiKey
        // field-ref: com.google.android.gms.common.api.internal.zabl->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.internal.zabl->zad:com.google.android.gms.common.api.internal.ApiKey
        // field-ref: com.google.android.gms.common.api.internal.zabl->zaj:boolean
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zas(com.google.android.gms.common.api.internal.GoogleApiManager):android.os.Handler
        // invoke: android.os.Handler.removeMessages(int, java.lang.Object):void
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zas(com.google.android.gms.common.api.internal.GoogleApiManager):android.os.Handler
        // invoke: android.os.Handler.removeMessages(int, java.lang.Object):void
    }
    private final zaK():void {
        // registers=5, insnsUnits=41, instructions=20, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zabl->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.internal.zabl->zad:com.google.android.gms.common.api.internal.ApiKey
        // field-ref: com.google.android.gms.common.api.internal.zabl->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.internal.zabl->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.internal.zabl->zad:com.google.android.gms.common.api.internal.ApiKey
        // field-ref: com.google.android.gms.common.api.internal.zabl->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zas(com.google.android.gms.common.api.internal.GoogleApiManager):android.os.Handler
        // invoke: android.os.Handler.removeMessages(int, java.lang.Object):void
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zas(com.google.android.gms.common.api.internal.GoogleApiManager):android.os.Handler
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zas(com.google.android.gms.common.api.internal.GoogleApiManager):android.os.Handler
        // invoke: android.os.Handler.obtainMessage(int, java.lang.Object):android.os.Message
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zaE(com.google.android.gms.common.api.internal.GoogleApiManager):long
        // invoke: android.os.Handler.sendMessageDelayed(android.os.Message, long):boolean
    }
    private final zaL(boolean):boolean {
        // registers=4, insnsUnits=50, instructions=26, tries=0
        // const-string: "Timing out service connection."
        // field-ref: com.google.android.gms.common.api.internal.zabl->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.internal.zabl->zac:com.google.android.gms.common.api.Api$Client
        // field-ref: com.google.android.gms.common.api.internal.zabl->zag:java.util.Map
        // field-ref: com.google.android.gms.common.api.internal.zabl->zae:com.google.android.gms.common.api.internal.zaaa
        // field-ref: com.google.android.gms.common.api.internal.zabl->zac:com.google.android.gms.common.api.Api$Client
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zas(com.google.android.gms.common.api.internal.GoogleApiManager):android.os.Handler
        // invoke: com.google.android.gms.common.internal.Preconditions.checkHandlerThread(android.os.Handler):void
        // invoke: com.google.android.gms.common.api.Api$Client.isConnected():boolean
        // invoke: java.util.Map.size():int
        // invoke: com.google.android.gms.common.api.internal.zaaa.zac():boolean
        // invoke: com.google.android.gms.common.api.internal.zabl.zaK():void
        // invoke: com.google.android.gms.common.api.Api$Client.disconnect(java.lang.String):void
    }
    private final zaM(com.google.android.gms.common.ConnectionResult):void {
        // registers=6, insnsUnits=46, instructions=24, tries=0
        // type-ref: com.google.android.gms.common.api.internal.zal
        // field-ref: com.google.android.gms.common.api.internal.zabl->zaf:java.util.Set
        // field-ref: com.google.android.gms.common.ConnectionResult->RESULT_SUCCESS:com.google.android.gms.common.ConnectionResult
        // field-ref: com.google.android.gms.common.api.internal.zabl->zac:com.google.android.gms.common.api.Api$Client
        // field-ref: com.google.android.gms.common.api.internal.zabl->zad:com.google.android.gms.common.api.internal.ApiKey
        // field-ref: com.google.android.gms.common.api.internal.zabl->zaf:java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.common.api.Api$Client.getEndpointPackageName():java.lang.String
        // invoke: com.google.android.gms.common.api.internal.zal.zac(com.google.android.gms.common.api.internal.ApiKey, com.google.android.gms.common.ConnectionResult, java.lang.String):void
        // invoke: java.util.Set.clear():void
    }
    private final zaN(com.google.android.gms.common.Feature[]):com.google.android.gms.common.Feature {
        // registers=12, insnsUnits=82, instructions=46, tries=0
        // type-ref: com.google.android.gms.common.Feature[]
        // type-ref: androidx.collection.ArrayMap
        // type-ref: java.lang.Long
        // field-ref: com.google.android.gms.common.api.internal.zabl->zac:com.google.android.gms.common.api.Api$Client
        // invoke: com.google.android.gms.common.api.Api$Client.getAvailableFeatures():com.google.android.gms.common.Feature[]
        // invoke: androidx.collection.ArrayMap.<init>(int):void
        // invoke: com.google.android.gms.common.Feature.getName():java.lang.String
        // invoke: com.google.android.gms.common.Feature.getVersion():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.Feature.getName():java.lang.String
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Long.longValue():long
        // invoke: com.google.android.gms.common.Feature.getVersion():long
    }
    static zat(com.google.android.gms.common.api.internal.zabl, boolean):boolean {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // invoke: com.google.android.gms.common.api.internal.zabl.zaL(boolean):boolean
    }
    static zau(com.google.android.gms.common.api.internal.zabl, com.google.android.gms.common.api.internal.zabm):void {
        // registers=3, insnsUnits=29, instructions=15, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zabl->zak:java.util.List
        // field-ref: com.google.android.gms.common.api.internal.zabl->zaj:boolean
        // field-ref: com.google.android.gms.common.api.internal.zabl->zac:com.google.android.gms.common.api.Api$Client
        // invoke: java.util.List.contains(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.api.Api$Client.isConnected():boolean
        // invoke: com.google.android.gms.common.api.internal.zabl.zam():void
        // invoke: com.google.android.gms.common.api.internal.zabl.zaE():void
    }
    static zav(com.google.android.gms.common.api.internal.zabl, com.google.android.gms.common.api.internal.zabm):void {
        // registers=7, insnsUnits=116, instructions=57, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: com.google.android.gms.common.api.internal.zai
        // type-ref: com.google.android.gms.common.api.internal.zac
        // type-ref: com.google.android.gms.common.api.internal.zac
        // type-ref: com.google.android.gms.common.api.internal.zai
        // type-ref: com.google.android.gms.common.api.UnsupportedApiCallException
        // field-ref: com.google.android.gms.common.api.internal.zabl->zak:java.util.List
        // field-ref: com.google.android.gms.common.api.internal.zabl->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.internal.zabl->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.internal.zabl->zab:java.util.Queue
        // field-ref: com.google.android.gms.common.api.internal.zabl->zab:java.util.Queue
        // field-ref: com.google.android.gms.common.api.internal.zabl->zab:java.util.Queue
        // invoke: java.util.List.remove(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zas(com.google.android.gms.common.api.internal.GoogleApiManager):android.os.Handler
        // invoke: android.os.Handler.removeMessages(int, java.lang.Object):void
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zas(com.google.android.gms.common.api.internal.GoogleApiManager):android.os.Handler
        // invoke: android.os.Handler.removeMessages(int, java.lang.Object):void
        // invoke: com.google.android.gms.common.api.internal.zabm.zab(com.google.android.gms.common.api.internal.zabm):com.google.android.gms.common.Feature
        // invoke: java.util.Queue.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.Queue.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.common.api.internal.zac.zaa(com.google.android.gms.common.api.internal.zabl):com.google.android.gms.common.Feature[]
        // invoke: com.google.android.gms.common.util.ArrayUtils.contains(java.lang.Object[], java.lang.Object):boolean
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.util.Queue.remove(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.api.UnsupportedApiCallException.<init>(com.google.android.gms.common.Feature):void
        // invoke: com.google.android.gms.common.api.internal.zai.zad(java.lang.Exception):void
    }
    static zaw(com.google.android.gms.common.api.internal.zabl, com.google.android.gms.common.api.Status):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.common.api.internal.zabl.zaI(com.google.android.gms.common.api.Status):void
    }
    static zax(com.google.android.gms.common.api.internal.zabl):com.google.android.gms.common.api.internal.ApiKey {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zabl->zad:com.google.android.gms.common.api.internal.ApiKey
    }
    static zay(com.google.android.gms.common.api.internal.zabl):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.common.api.internal.zabl.zaB():void
    }
    static zaz(com.google.android.gms.common.api.internal.zabl, int):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.common.api.internal.zabl.zaC(int):void
    }
    public final onConnected(android.os.Bundle):void {
        // registers=3, insnsUnits=35, instructions=17, tries=0
        // type-ref: com.google.android.gms.common.api.internal.zabh
        // field-ref: com.google.android.gms.common.api.internal.zabl->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.internal.zabl->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // invoke: android.os.Looper.myLooper():android.os.Looper
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zas(com.google.android.gms.common.api.internal.GoogleApiManager):android.os.Handler
        // invoke: android.os.Handler.getLooper():android.os.Looper
        // invoke: com.google.android.gms.common.api.internal.zabl.zaB():void
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zas(com.google.android.gms.common.api.internal.GoogleApiManager):android.os.Handler
        // invoke: com.google.android.gms.common.api.internal.zabh.<init>(com.google.android.gms.common.api.internal.zabl):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    public final onConnectionFailed(com.google.android.gms.common.ConnectionResult):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.common.api.internal.zabl.zac(com.google.android.gms.common.ConnectionResult, java.lang.Exception):void
    }
    public final onConnectionSuspended(int):void {
        // registers=4, insnsUnits=35, instructions=17, tries=0
        // type-ref: com.google.android.gms.common.api.internal.zabi
        // field-ref: com.google.android.gms.common.api.internal.zabl->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.internal.zabl->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // invoke: android.os.Looper.myLooper():android.os.Looper
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zas(com.google.android.gms.common.api.internal.GoogleApiManager):android.os.Handler
        // invoke: android.os.Handler.getLooper():android.os.Looper
        // invoke: com.google.android.gms.common.api.internal.zabl.zaC(int):void
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zas(com.google.android.gms.common.api.internal.GoogleApiManager):android.os.Handler
        // invoke: com.google.android.gms.common.api.internal.zabi.<init>(com.google.android.gms.common.api.internal.zabl, int):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    public final zaa(com.google.android.gms.common.ConnectionResult, com.google.android.gms.common.api.Api, boolean):void {
        // registers=4, insnsUnits=2, instructions=2, tries=0
    }
    public final zab(com.google.android.gms.common.ConnectionResult):void {
        // registers=8, insnsUnits=75, instructions=35, tries=0
        // const-string: "onSignInFailed for "
        // const-string: " with "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.common.api.internal.zabl->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.internal.zabl->zac:com.google.android.gms.common.api.Api$Client
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zas(com.google.android.gms.common.api.internal.GoogleApiManager):android.os.Handler
        // invoke: com.google.android.gms.common.internal.Preconditions.checkHandlerThread(android.os.Handler):void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.common.api.Api$Client.disconnect(java.lang.String):void
        // invoke: com.google.android.gms.common.api.internal.zabl.zac(com.google.android.gms.common.ConnectionResult, java.lang.Exception):void
    }
    public final zac(com.google.android.gms.common.ConnectionResult, java.lang.Exception):void {
        // registers=8, insnsUnits=225, instructions=111, tries=0
        // type-ref: com.google.android.gms.common.internal.service.zap
        // field-ref: com.google.android.gms.common.api.internal.zabl->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.internal.zabl->zai:com.google.android.gms.common.api.internal.zaco
        // field-ref: com.google.android.gms.common.api.internal.zabl->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.internal.zabl->zac:com.google.android.gms.common.api.Api$Client
        // field-ref: com.google.android.gms.common.api.internal.zabl->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.internal.zabl->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.internal.zabl->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.internal.zabl->zab:java.util.Queue
        // field-ref: com.google.android.gms.common.api.internal.zabl->zal:com.google.android.gms.common.ConnectionResult
        // field-ref: com.google.android.gms.common.api.internal.zabl->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.internal.zabl->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.internal.zabl->zad:com.google.android.gms.common.api.internal.ApiKey
        // field-ref: com.google.android.gms.common.api.internal.zabl->zab:java.util.Queue
        // field-ref: com.google.android.gms.common.api.internal.zabl->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.internal.zabl->zah:int
        // field-ref: com.google.android.gms.common.api.internal.zabl->zaj:boolean
        // field-ref: com.google.android.gms.common.api.internal.zabl->zaj:boolean
        // field-ref: com.google.android.gms.common.api.internal.zabl->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.internal.zabl->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.internal.zabl->zad:com.google.android.gms.common.api.internal.ApiKey
        // field-ref: com.google.android.gms.common.api.internal.zabl->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.internal.zabl->zad:com.google.android.gms.common.api.internal.ApiKey
        // field-ref: com.google.android.gms.common.api.internal.zabl->zad:com.google.android.gms.common.api.internal.ApiKey
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zas(com.google.android.gms.common.api.internal.GoogleApiManager):android.os.Handler
        // invoke: com.google.android.gms.common.internal.Preconditions.checkHandlerThread(android.os.Handler):void
        // invoke: com.google.android.gms.common.api.internal.zaco.zad():void
        // invoke: com.google.android.gms.common.api.internal.zabl.zah():void
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zaw(com.google.android.gms.common.api.internal.GoogleApiManager):com.google.android.gms.common.internal.zal
        // invoke: com.google.android.gms.common.internal.zal.zac():void
        // invoke: com.google.android.gms.common.api.internal.zabl.zaM(com.google.android.gms.common.ConnectionResult):void
        // invoke: com.google.android.gms.common.ConnectionResult.getErrorCode():int
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zaA(com.google.android.gms.common.api.internal.GoogleApiManager, boolean):boolean
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zas(com.google.android.gms.common.api.internal.GoogleApiManager):android.os.Handler
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zas(com.google.android.gms.common.api.internal.GoogleApiManager):android.os.Handler
        // invoke: android.os.Handler.obtainMessage(int):android.os.Message
        // invoke: android.os.Handler.sendMessageDelayed(android.os.Message, long):boolean
        // invoke: com.google.android.gms.common.ConnectionResult.getErrorCode():int
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zaB():com.google.android.gms.common.api.Status
        // invoke: com.google.android.gms.common.api.internal.zabl.zaI(com.google.android.gms.common.api.Status):void
        // invoke: java.util.Queue.isEmpty():boolean
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zas(com.google.android.gms.common.api.internal.GoogleApiManager):android.os.Handler
        // invoke: com.google.android.gms.common.internal.Preconditions.checkHandlerThread(android.os.Handler):void
        // invoke: com.google.android.gms.common.api.internal.zabl.zaH(com.google.android.gms.common.api.Status, java.lang.Exception, boolean):void
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zaC(com.google.android.gms.common.api.internal.GoogleApiManager):boolean
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zaF(com.google.android.gms.common.api.internal.ApiKey, com.google.android.gms.common.ConnectionResult):com.google.android.gms.common.api.Status
        // invoke: com.google.android.gms.common.api.internal.zabl.zaH(com.google.android.gms.common.api.Status, java.lang.Exception, boolean):void
        // invoke: java.util.Queue.isEmpty():boolean
        // invoke: com.google.android.gms.common.api.internal.zabl.zaD(com.google.android.gms.common.ConnectionResult):boolean
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zap(com.google.android.gms.common.ConnectionResult, int):boolean
        // invoke: com.google.android.gms.common.ConnectionResult.getErrorCode():int
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zas(com.google.android.gms.common.api.internal.GoogleApiManager):android.os.Handler
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zas(com.google.android.gms.common.api.internal.GoogleApiManager):android.os.Handler
        // invoke: android.os.Message.obtain(android.os.Handler, int, java.lang.Object):android.os.Message
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zau(com.google.android.gms.common.api.internal.GoogleApiManager):long
        // invoke: android.os.Handler.sendMessageDelayed(android.os.Message, long):boolean
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zaF(com.google.android.gms.common.api.internal.ApiKey, com.google.android.gms.common.ConnectionResult):com.google.android.gms.common.api.Status
        // invoke: com.google.android.gms.common.api.internal.zabl.zaI(com.google.android.gms.common.api.Status):void
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zaF(com.google.android.gms.common.api.internal.ApiKey, com.google.android.gms.common.ConnectionResult):com.google.android.gms.common.api.Status
        // invoke: com.google.android.gms.common.api.internal.zabl.zaI(com.google.android.gms.common.api.Status):void
    }
    public final zad(com.google.android.gms.common.api.internal.zai):void {
        // registers=3, insnsUnits=59, instructions=29, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zabl->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.internal.zabl->zac:com.google.android.gms.common.api.Api$Client
        // field-ref: com.google.android.gms.common.api.internal.zabl->zab:java.util.Queue
        // field-ref: com.google.android.gms.common.api.internal.zabl->zab:java.util.Queue
        // field-ref: com.google.android.gms.common.api.internal.zabl->zal:com.google.android.gms.common.ConnectionResult
        // field-ref: com.google.android.gms.common.api.internal.zabl->zal:com.google.android.gms.common.ConnectionResult
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zas(com.google.android.gms.common.api.internal.GoogleApiManager):android.os.Handler
        // invoke: com.google.android.gms.common.internal.Preconditions.checkHandlerThread(android.os.Handler):void
        // invoke: com.google.android.gms.common.api.Api$Client.isConnected():boolean
        // invoke: com.google.android.gms.common.api.internal.zabl.zaF(com.google.android.gms.common.api.internal.zai):boolean
        // invoke: com.google.android.gms.common.api.internal.zabl.zaK():void
        // invoke: java.util.Queue.add(java.lang.Object):boolean
        // invoke: java.util.Queue.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.ConnectionResult.hasResolution():boolean
        // invoke: com.google.android.gms.common.api.internal.zabl.zac(com.google.android.gms.common.ConnectionResult, java.lang.Exception):void
        // invoke: com.google.android.gms.common.api.internal.zabl.zam():void
    }
    public final zae():void {
        // registers=7, insnsUnits=83, instructions=39, tries=0
        // type-ref: com.google.android.gms.common.api.internal.ListenerHolder$ListenerKey[]
        // type-ref: com.google.android.gms.common.api.internal.ListenerHolder$ListenerKey[]
        // type-ref: com.google.android.gms.common.api.internal.zah
        // type-ref: com.google.android.gms.tasks.TaskCompletionSource
        // type-ref: com.google.android.gms.common.ConnectionResult
        // type-ref: com.google.android.gms.common.api.internal.zabk
        // field-ref: com.google.android.gms.common.api.internal.zabl->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zaa:com.google.android.gms.common.api.Status
        // field-ref: com.google.android.gms.common.api.internal.zabl->zae:com.google.android.gms.common.api.internal.zaaa
        // field-ref: com.google.android.gms.common.api.internal.zabl->zag:java.util.Map
        // field-ref: com.google.android.gms.common.api.internal.zabl->zac:com.google.android.gms.common.api.Api$Client
        // field-ref: com.google.android.gms.common.api.internal.zabl->zac:com.google.android.gms.common.api.Api$Client
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zas(com.google.android.gms.common.api.internal.GoogleApiManager):android.os.Handler
        // invoke: com.google.android.gms.common.internal.Preconditions.checkHandlerThread(android.os.Handler):void
        // invoke: com.google.android.gms.common.api.internal.zabl.zaI(com.google.android.gms.common.api.Status):void
        // invoke: com.google.android.gms.common.api.internal.zaaa.zad():void
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.<init>():void
        // invoke: com.google.android.gms.common.api.internal.zah.<init>(com.google.android.gms.common.api.internal.ListenerHolder$ListenerKey, com.google.android.gms.tasks.TaskCompletionSource):void
        // invoke: com.google.android.gms.common.api.internal.zabl.zad(com.google.android.gms.common.api.internal.zai):void
        // invoke: com.google.android.gms.common.ConnectionResult.<init>(int):void
        // invoke: com.google.android.gms.common.api.internal.zabl.zaM(com.google.android.gms.common.ConnectionResult):void
        // invoke: com.google.android.gms.common.api.Api$Client.isConnected():boolean
        // invoke: com.google.android.gms.common.api.internal.zabk.<init>(com.google.android.gms.common.api.internal.zabl):void
        // invoke: com.google.android.gms.common.api.Api$Client.onUserSignOut(com.google.android.gms.common.internal.BaseGmsClient$SignOutCallbacks):void
    }
    public final zaf():com.google.android.gms.common.api.Api$Client {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zabl->zac:com.google.android.gms.common.api.Api$Client
    }
    public final zag():java.util.Map {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zabl->zag:java.util.Map
    }
    public final zah():void {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zabl->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.internal.zabl->zal:com.google.android.gms.common.ConnectionResult
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zas(com.google.android.gms.common.api.internal.GoogleApiManager):android.os.Handler
        // invoke: com.google.android.gms.common.internal.Preconditions.checkHandlerThread(android.os.Handler):void
    }
    public final zai():com.google.android.gms.common.ConnectionResult {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zabl->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.internal.zabl->zal:com.google.android.gms.common.ConnectionResult
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zas(com.google.android.gms.common.api.internal.GoogleApiManager):android.os.Handler
        // invoke: com.google.android.gms.common.internal.Preconditions.checkHandlerThread(android.os.Handler):void
    }
    public final zaj():void {
        // registers=2, insnsUnits=17, instructions=8, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zabl->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.internal.zabl->zaj:boolean
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zas(com.google.android.gms.common.api.internal.GoogleApiManager):android.os.Handler
        // invoke: com.google.android.gms.common.internal.Preconditions.checkHandlerThread(android.os.Handler):void
        // invoke: com.google.android.gms.common.api.internal.zabl.zam():void
    }
    public final zak():void {
        // registers=4, insnsUnits=66, instructions=31, tries=0
        // const-string: "Connection timed out waiting for Google Play services update to complete."
        // const-string: "API failed to connect while resuming due to an unknown error."
        // const-string: "Timing out connection while resuming."
        // type-ref: com.google.android.gms.common.api.Status
        // type-ref: com.google.android.gms.common.api.Status
        // field-ref: com.google.android.gms.common.api.internal.zabl->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.internal.zabl->zaj:boolean
        // field-ref: com.google.android.gms.common.api.internal.zabl->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.internal.zabl->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.internal.zabl->zac:com.google.android.gms.common.api.Api$Client
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zas(com.google.android.gms.common.api.internal.GoogleApiManager):android.os.Handler
        // invoke: com.google.android.gms.common.internal.Preconditions.checkHandlerThread(android.os.Handler):void
        // invoke: com.google.android.gms.common.api.internal.zabl.zaJ():void
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zaD(com.google.android.gms.common.api.internal.GoogleApiManager):com.google.android.gms.common.GoogleApiAvailability
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zat(com.google.android.gms.common.api.internal.GoogleApiManager):android.content.Context
        // invoke: com.google.android.gms.common.GoogleApiAvailability.isGooglePlayServicesAvailable(android.content.Context):int
        // invoke: com.google.android.gms.common.api.Status.<init>(int, java.lang.String):void
        // invoke: com.google.android.gms.common.api.Status.<init>(int, java.lang.String):void
        // invoke: com.google.android.gms.common.api.internal.zabl.zaI(com.google.android.gms.common.api.Status):void
        // invoke: com.google.android.gms.common.api.Api$Client.disconnect(java.lang.String):void
    }
    public final zal():boolean {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // invoke: com.google.android.gms.common.api.internal.zabl.zaL(boolean):boolean
    }
    public final zam():void {
        // registers=9, insnsUnits=178, instructions=85, tries=2
        // const-string: "GoogleApiManager"
        // const-string: "The service for "
        // const-string: " is not available: "
        // type-ref: com.google.android.gms.common.ConnectionResult
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.gms.common.api.internal.zabo
        // type-ref: com.google.android.gms.common.api.internal.zaco
        // type-ref: com.google.android.gms.common.ConnectionResult
        // type-ref: com.google.android.gms.common.ConnectionResult
        // field-ref: com.google.android.gms.common.api.internal.zabl->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.internal.zabl->zac:com.google.android.gms.common.api.Api$Client
        // field-ref: com.google.android.gms.common.api.internal.zabl->zac:com.google.android.gms.common.api.Api$Client
        // field-ref: com.google.android.gms.common.api.internal.zabl->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.internal.zabl->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.internal.zabl->zac:com.google.android.gms.common.api.Api$Client
        // field-ref: com.google.android.gms.common.api.internal.zabl->zac:com.google.android.gms.common.api.Api$Client
        // field-ref: com.google.android.gms.common.api.internal.zabl->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.internal.zabl->zac:com.google.android.gms.common.api.Api$Client
        // field-ref: com.google.android.gms.common.api.internal.zabl->zad:com.google.android.gms.common.api.internal.ApiKey
        // field-ref: com.google.android.gms.common.api.internal.zabl->zac:com.google.android.gms.common.api.Api$Client
        // field-ref: com.google.android.gms.common.api.internal.zabl->zai:com.google.android.gms.common.api.internal.zaco
        // field-ref: com.google.android.gms.common.api.internal.zabl->zac:com.google.android.gms.common.api.Api$Client
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zas(com.google.android.gms.common.api.internal.GoogleApiManager):android.os.Handler
        // invoke: com.google.android.gms.common.internal.Preconditions.checkHandlerThread(android.os.Handler):void
        // invoke: com.google.android.gms.common.api.Api$Client.isConnected():boolean
        // invoke: com.google.android.gms.common.api.Api$Client.isConnecting():boolean
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zaw(com.google.android.gms.common.api.internal.GoogleApiManager):com.google.android.gms.common.internal.zal
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zat(com.google.android.gms.common.api.internal.GoogleApiManager):android.content.Context
        // invoke: com.google.android.gms.common.internal.zal.zaa(android.content.Context, com.google.android.gms.common.api.Api$Client):int
        // invoke: com.google.android.gms.common.ConnectionResult.<init>(int, android.app.PendingIntent):void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.common.api.internal.zabl.zac(com.google.android.gms.common.ConnectionResult, java.lang.Exception):void
        // invoke: com.google.android.gms.common.api.internal.zabo.<init>(com.google.android.gms.common.api.internal.GoogleApiManager, com.google.android.gms.common.api.Api$Client, com.google.android.gms.common.api.internal.ApiKey):void
        // invoke: com.google.android.gms.common.api.Api$Client.requiresSignIn():boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.api.internal.zaco.zac(com.google.android.gms.common.api.internal.zacn):void
        // invoke: com.google.android.gms.common.api.Api$Client.connect(com.google.android.gms.common.internal.BaseGmsClient$ConnectionProgressReportCallbacks):void
        // invoke: com.google.android.gms.common.ConnectionResult.<init>(int):void
        // invoke: com.google.android.gms.common.api.internal.zabl.zac(com.google.android.gms.common.ConnectionResult, java.lang.Exception):void
        // invoke: com.google.android.gms.common.ConnectionResult.<init>(int):void
        // invoke: com.google.android.gms.common.api.internal.zabl.zac(com.google.android.gms.common.ConnectionResult, java.lang.Exception):void
    }
    public final zan(com.google.android.gms.common.api.internal.zal):void {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zabl->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.internal.zabl->zaf:java.util.Set
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zas(com.google.android.gms.common.api.internal.GoogleApiManager):android.os.Handler
        // invoke: com.google.android.gms.common.internal.Preconditions.checkHandlerThread(android.os.Handler):void
        // invoke: java.util.Set.add(java.lang.Object):boolean
    }
    final zao():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zabl->zac:com.google.android.gms.common.api.Api$Client
        // invoke: com.google.android.gms.common.api.Api$Client.isConnected():boolean
    }
    public final zap():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zabl->zac:com.google.android.gms.common.api.Api$Client
        // invoke: com.google.android.gms.common.api.Api$Client.requiresSignIn():boolean
    }
    public final zaq():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zabl->zah:int
    }
    final zar():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zabl->zam:int
    }
    final zas():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zabl->zam:int
        // field-ref: com.google.android.gms.common.api.internal.zabl->zam:int
    }
}
