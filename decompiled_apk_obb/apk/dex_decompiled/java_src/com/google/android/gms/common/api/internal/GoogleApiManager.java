package com.google.android.gms.common.api.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public class GoogleApiManager implements android.os.Handler$Callback {
    public static final com.google.android.gms.common.api.Status zaa;
    private static final com.google.android.gms.common.api.Status zab;
    private static final java.lang.Object zag;
    private static com.google.android.gms.common.api.internal.GoogleApiManager zaj;
    private long zac;
    private long zad;
    private long zae;
    private boolean zaf;
    private com.google.android.gms.common.internal.TelemetryData zah;
    private com.google.android.gms.common.internal.TelemetryLoggingClient zai;
    private final android.content.Context zak;
    private final com.google.android.gms.common.GoogleApiAvailability zal;
    private final com.google.android.gms.common.internal.zal zam;
    private final java.util.concurrent.atomic.AtomicInteger zan;
    private final java.util.concurrent.atomic.AtomicInteger zao;
    private final java.util.Map zap;
    private com.google.android.gms.common.api.internal.zaab zaq;
    private final java.util.Set zar;
    private final java.util.Set zas;
    private final android.os.Handler zat;
    private boolean zau;

    static <clinit>():void {
        // registers=3, insnsUnits=27, instructions=13, tries=0
        // const-string: "Sign-out occurred while this API call was in progress."
        // const-string: "The user must be signed in to make this API call."
        // type-ref: com.google.android.gms.common.api.Status
        // type-ref: com.google.android.gms.common.api.Status
        // type-ref: java.lang.Object
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zaa:com.google.android.gms.common.api.Status
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zab:com.google.android.gms.common.api.Status
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zag:java.lang.Object
        // invoke: com.google.android.gms.common.api.Status.<init>(int, java.lang.String):void
        // invoke: com.google.android.gms.common.api.Status.<init>(int, java.lang.String):void
        // invoke: java.lang.Object.<init>():void
    }
    private <init>(android.content.Context, android.os.Looper, com.google.android.gms.common.GoogleApiAvailability):void {
        // registers=9, insnsUnits=98, instructions=47, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicInteger
        // type-ref: java.util.concurrent.atomic.AtomicInteger
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: androidx.collection.ArraySet
        // type-ref: androidx.collection.ArraySet
        // type-ref: com.google.android.gms.internal.base.zap
        // type-ref: com.google.android.gms.common.internal.zal
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zac:long
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zad:long
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zae:long
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zaf:boolean
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zan:java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zao:java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zap:java.util.Map
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zaq:com.google.android.gms.common.api.internal.zaab
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zar:java.util.Set
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zas:java.util.Set
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zau:boolean
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zak:android.content.Context
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zat:android.os.Handler
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zal:com.google.android.gms.common.GoogleApiAvailability
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zam:com.google.android.gms.common.internal.zal
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zau:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicInteger.<init>(int):void
        // invoke: java.util.concurrent.atomic.AtomicInteger.<init>(int):void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>(int, float, int):void
        // invoke: androidx.collection.ArraySet.<init>():void
        // invoke: androidx.collection.ArraySet.<init>():void
        // invoke: com.google.android.gms.internal.base.zap.<init>(android.os.Looper, android.os.Handler$Callback):void
        // invoke: com.google.android.gms.common.internal.zal.<init>(com.google.android.gms.common.GoogleApiAvailabilityLight):void
        // invoke: com.google.android.gms.common.util.DeviceProperties.isAuto(android.content.Context):boolean
        // invoke: android.os.Handler.obtainMessage(int):android.os.Message
        // invoke: android.os.Handler.sendMessage(android.os.Message):boolean
    }
    public static reportSignOut():void {
        // registers=3, insnsUnits=28, instructions=16, tries=1
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zag:java.lang.Object
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zaj:com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zao:java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zat:android.os.Handler
        // invoke: java.util.concurrent.atomic.AtomicInteger.incrementAndGet():int
        // invoke: android.os.Handler.obtainMessage(int):android.os.Message
        // invoke: android.os.Handler.sendMessageAtFrontOfQueue(android.os.Message):boolean
    }
    static zaA(com.google.android.gms.common.api.internal.GoogleApiManager, boolean):boolean {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zaf:boolean
    }
    static zaB():com.google.android.gms.common.api.Status {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zab:com.google.android.gms.common.api.Status
    }
    static zaC(com.google.android.gms.common.api.internal.GoogleApiManager):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zau:boolean
    }
    static zaD(com.google.android.gms.common.api.internal.GoogleApiManager):com.google.android.gms.common.GoogleApiAvailability {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zal:com.google.android.gms.common.GoogleApiAvailability
    }
    static zaE(com.google.android.gms.common.api.internal.GoogleApiManager):long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zae:long
    }
    static zaF(com.google.android.gms.common.api.internal.ApiKey, com.google.android.gms.common.ConnectionResult):com.google.android.gms.common.api.Status {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zaJ(com.google.android.gms.common.api.internal.ApiKey, com.google.android.gms.common.ConnectionResult):com.google.android.gms.common.api.Status
    }
    static zaG(com.google.android.gms.common.api.internal.GoogleApiManager):java.util.Map {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zap:java.util.Map
    }
    private final zaH(com.google.android.gms.common.api.GoogleApi):com.google.android.gms.common.api.internal.zabl {
        // registers=4, insnsUnits=39, instructions=18, tries=0
        // type-ref: com.google.android.gms.common.api.internal.zabl
        // type-ref: com.google.android.gms.common.api.internal.zabl
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zap:java.util.Map
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zap:java.util.Map
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zas:java.util.Set
        // invoke: com.google.android.gms.common.api.GoogleApi.getApiKey():com.google.android.gms.common.api.internal.ApiKey
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.api.internal.zabl.<init>(com.google.android.gms.common.api.internal.GoogleApiManager, com.google.android.gms.common.api.GoogleApi):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.api.internal.zabl.zap():boolean
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.api.internal.zabl.zam():void
    }
    private final zaI(com.google.android.gms.tasks.TaskCompletionSource, int, com.google.android.gms.common.api.GoogleApi):void {
        // registers=4, insnsUnits=29, instructions=14, tries=0
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zat:android.os.Handler
        // invoke: com.google.android.gms.common.api.GoogleApi.getApiKey():com.google.android.gms.common.api.internal.ApiKey
        // invoke: com.google.android.gms.common.api.internal.zabx.zaa(com.google.android.gms.common.api.internal.GoogleApiManager, int, com.google.android.gms.common.api.internal.ApiKey):com.google.android.gms.common.api.internal.zabx
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.getTask():com.google.android.gms.tasks.Task
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: com.google.android.gms.common.api.internal.zabf.zaa(android.os.Handler):java.util.concurrent.Executor
        // invoke: com.google.android.gms.tasks.Task.addOnCompleteListener(java.util.concurrent.Executor, com.google.android.gms.tasks.OnCompleteListener):com.google.android.gms.tasks.Task
    }
    private static zaJ(com.google.android.gms.common.api.internal.ApiKey, com.google.android.gms.common.ConnectionResult):com.google.android.gms.common.api.Status {
        // registers=7, insnsUnits=58, instructions=27, tries=0
        // const-string: "API: "
        // const-string: " is not available on this device. Connection failed with: "
        // type-ref: com.google.android.gms.common.api.Status
        // type-ref: java.lang.StringBuilder
        // invoke: com.google.android.gms.common.api.internal.ApiKey.zab():java.lang.String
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
        // invoke: com.google.android.gms.common.api.Status.<init>(com.google.android.gms.common.ConnectionResult, java.lang.String):void
    }
    private final zaK():void {
        // registers=3, insnsUnits=27, instructions=14, tries=0
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zah:com.google.android.gms.common.internal.TelemetryData
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zah:com.google.android.gms.common.internal.TelemetryData
        // invoke: com.google.android.gms.common.internal.TelemetryData.zaa():int
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zam():boolean
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zaL():com.google.android.gms.common.internal.TelemetryLoggingClient
        // invoke: com.google.android.gms.common.internal.TelemetryLoggingClient.log(com.google.android.gms.common.internal.TelemetryData):com.google.android.gms.tasks.Task
    }
    private final zaL():com.google.android.gms.common.internal.TelemetryLoggingClient {
        // registers=2, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zai:com.google.android.gms.common.internal.TelemetryLoggingClient
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zak:android.content.Context
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zai:com.google.android.gms.common.internal.TelemetryLoggingClient
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zai:com.google.android.gms.common.internal.TelemetryLoggingClient
        // invoke: com.google.android.gms.common.internal.TelemetryLogging.getClient(android.content.Context):com.google.android.gms.common.internal.TelemetryLoggingClient
    }
    public static zaa(android.content.Context):com.google.android.gms.common.api.internal.GoogleApiManager {
        // registers=5, insnsUnits=45, instructions=24, tries=1
        // const-string: "GoogleApiHandler"
        // type-ref: android.os.HandlerThread
        // type-ref: com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zag:java.lang.Object
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zaj:com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zaj:com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zaj:com.google.android.gms.common.api.internal.GoogleApiManager
        // invoke: android.os.HandlerThread.<init>(java.lang.String, int):void
        // invoke: android.os.HandlerThread.start():void
        // invoke: android.os.HandlerThread.getLooper():android.os.Looper
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: com.google.android.gms.common.GoogleApiAvailability.getInstance():com.google.android.gms.common.GoogleApiAvailability
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.<init>(android.content.Context, android.os.Looper, com.google.android.gms.common.GoogleApiAvailability):void
    }
    public static zab():com.google.android.gms.common.api.internal.GoogleApiManager {
        // registers=3, insnsUnits=17, instructions=11, tries=1
        // const-string: "Must guarantee manager is non-null before using getInstance"
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zag:java.lang.Object
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zaj:com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zaj:com.google.android.gms.common.api.internal.GoogleApiManager
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
    }
    static zas(com.google.android.gms.common.api.internal.GoogleApiManager):android.os.Handler {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zat:android.os.Handler
    }
    static zat(com.google.android.gms.common.api.internal.GoogleApiManager):android.content.Context {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zak:android.content.Context
    }
    static zau(com.google.android.gms.common.api.internal.GoogleApiManager):long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zac:long
    }
    static zav(com.google.android.gms.common.api.internal.GoogleApiManager):long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zad:long
    }
    static zaw(com.google.android.gms.common.api.internal.GoogleApiManager):com.google.android.gms.common.internal.zal {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zam:com.google.android.gms.common.internal.zal
    }
    static zax():java.lang.Object {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zag:java.lang.Object
    }
    static zay(com.google.android.gms.common.api.internal.GoogleApiManager):com.google.android.gms.common.api.internal.zaab {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zaq:com.google.android.gms.common.api.internal.zaab
    }
    static zaz(com.google.android.gms.common.api.internal.GoogleApiManager):java.util.Set {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zar:java.util.Set
    }
    public final handleMessage(android.os.Message):boolean {
        // registers=11, insnsUnits=888, instructions=404, tries=0
        // const-string: "GoogleApiManager"
        // const-string: "Unknown message id: "
        // const-string: "Error resolution was canceled by the user, original error message: "
        // const-string: ": "
        // const-string: "Could not find API instance "
        // const-string: " while trying to fail enqueued calls."
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.gms.common.api.internal.zaby
        // type-ref: com.google.android.gms.common.internal.TelemetryData
        // type-ref: com.google.android.gms.common.internal.MethodInvocation[]
        // type-ref: java.util.ArrayList
        // type-ref: com.google.android.gms.common.internal.TelemetryData
        // type-ref: com.google.android.gms.common.api.internal.zabm
        // type-ref: com.google.android.gms.common.api.internal.zabl
        // type-ref: com.google.android.gms.common.api.internal.zabm
        // type-ref: com.google.android.gms.common.api.internal.zabl
        // type-ref: com.google.android.gms.common.api.internal.zaac
        // type-ref: com.google.android.gms.common.api.internal.zabl
        // type-ref: com.google.android.gms.common.api.internal.zabl
        // type-ref: com.google.android.gms.common.api.internal.zabl
        // type-ref: com.google.android.gms.common.api.internal.ApiKey
        // type-ref: com.google.android.gms.common.api.internal.zabl
        // type-ref: com.google.android.gms.common.api.internal.zabl
        // type-ref: com.google.android.gms.common.api.GoogleApi
        // type-ref: android.app.Application
        // type-ref: android.app.Application
        // type-ref: com.google.android.gms.common.api.internal.zabg
        // type-ref: com.google.android.gms.common.ConnectionResult
        // type-ref: com.google.android.gms.common.api.internal.zabl
        // type-ref: com.google.android.gms.common.api.Status
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Exception
        // type-ref: com.google.android.gms.common.api.internal.zacb
        // type-ref: com.google.android.gms.common.api.internal.zabl
        // type-ref: com.google.android.gms.common.api.internal.zabl
        // type-ref: com.google.android.gms.common.api.internal.zal
        // type-ref: com.google.android.gms.common.api.internal.ApiKey
        // type-ref: com.google.android.gms.common.api.internal.zabl
        // type-ref: com.google.android.gms.common.ConnectionResult
        // type-ref: java.lang.Boolean
        // type-ref: com.google.android.gms.common.api.internal.ApiKey
        // field-ref: android.os.Message->what:int
        // field-ref: android.os.Message->what:int
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zaf:boolean
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: com.google.android.gms.common.api.internal.zaby->zac:long
        // field-ref: com.google.android.gms.common.api.internal.zaby->zab:int
        // field-ref: com.google.android.gms.common.api.internal.zaby->zaa:com.google.android.gms.common.internal.MethodInvocation
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zah:com.google.android.gms.common.internal.TelemetryData
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zah:com.google.android.gms.common.internal.TelemetryData
        // field-ref: com.google.android.gms.common.api.internal.zaby->zab:int
        // field-ref: com.google.android.gms.common.api.internal.zaby->zad:int
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zah:com.google.android.gms.common.internal.TelemetryData
        // field-ref: com.google.android.gms.common.api.internal.zaby->zaa:com.google.android.gms.common.internal.MethodInvocation
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zat:android.os.Handler
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zah:com.google.android.gms.common.internal.TelemetryData
        // field-ref: com.google.android.gms.common.api.internal.zaby->zaa:com.google.android.gms.common.internal.MethodInvocation
        // field-ref: com.google.android.gms.common.api.internal.zaby->zab:int
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zah:com.google.android.gms.common.internal.TelemetryData
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zat:android.os.Handler
        // field-ref: com.google.android.gms.common.api.internal.zaby->zac:long
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zap:java.util.Map
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zap:java.util.Map
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zap:java.util.Map
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zap:java.util.Map
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zap:java.util.Map
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zap:java.util.Map
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zap:java.util.Map
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zap:java.util.Map
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zap:java.util.Map
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zap:java.util.Map
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zas:java.util.Set
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zap:java.util.Map
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zas:java.util.Set
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zap:java.util.Map
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zap:java.util.Map
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zak:android.content.Context
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zak:android.content.Context
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zae:long
        // field-ref: android.os.Message->arg1:int
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zap:java.util.Map
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zal:com.google.android.gms.common.GoogleApiAvailability
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zap:java.util.Map
        // field-ref: com.google.android.gms.common.api.internal.zacb->zac:com.google.android.gms.common.api.GoogleApi
        // field-ref: com.google.android.gms.common.api.internal.zacb->zac:com.google.android.gms.common.api.GoogleApi
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zao:java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.google.android.gms.common.api.internal.zacb->zab:int
        // field-ref: com.google.android.gms.common.api.internal.zacb->zaa:com.google.android.gms.common.api.internal.zai
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zaa:com.google.android.gms.common.api.Status
        // field-ref: com.google.android.gms.common.api.internal.zacb->zaa:com.google.android.gms.common.api.internal.zai
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zap:java.util.Map
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zap:java.util.Map
        // field-ref: com.google.android.gms.common.ConnectionResult->RESULT_SUCCESS:com.google.android.gms.common.ConnectionResult
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zae:long
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zat:android.os.Handler
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zap:java.util.Map
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zat:android.os.Handler
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zae:long
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: com.google.android.gms.common.internal.TelemetryData.<init>(int, java.util.List):void
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zaL():com.google.android.gms.common.internal.TelemetryLoggingClient
        // invoke: com.google.android.gms.common.internal.TelemetryLoggingClient.log(com.google.android.gms.common.internal.TelemetryData):com.google.android.gms.tasks.Task
        // invoke: com.google.android.gms.common.internal.TelemetryData.zab():java.util.List
        // invoke: com.google.android.gms.common.internal.TelemetryData.zaa():int
        // invoke: java.util.List.size():int
        // invoke: com.google.android.gms.common.internal.TelemetryData.zac(com.google.android.gms.common.internal.MethodInvocation):void
        // invoke: android.os.Handler.removeMessages(int):void
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zaK():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.TelemetryData.<init>(int, java.util.List):void
        // invoke: android.os.Handler.obtainMessage(int):android.os.Message
        // invoke: android.os.Handler.sendMessageDelayed(android.os.Message, long):boolean
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zaK():void
        // invoke: com.google.android.gms.common.api.internal.zabm.zaa(com.google.android.gms.common.api.internal.zabm):com.google.android.gms.common.api.internal.ApiKey
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.api.internal.zabm.zaa(com.google.android.gms.common.api.internal.zabm):com.google.android.gms.common.api.internal.ApiKey
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.api.internal.zabl.zav(com.google.android.gms.common.api.internal.zabl, com.google.android.gms.common.api.internal.zabm):void
        // invoke: com.google.android.gms.common.api.internal.zabm.zaa(com.google.android.gms.common.api.internal.zabm):com.google.android.gms.common.api.internal.ApiKey
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.api.internal.zabm.zaa(com.google.android.gms.common.api.internal.zabm):com.google.android.gms.common.api.internal.ApiKey
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.api.internal.zabl.zau(com.google.android.gms.common.api.internal.zabl, com.google.android.gms.common.api.internal.zabm):void
        // invoke: com.google.android.gms.common.api.internal.zaac.zaa():com.google.android.gms.common.api.internal.ApiKey
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.api.internal.zaac.zab():com.google.android.gms.tasks.TaskCompletionSource
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.setResult(java.lang.Object):void
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.api.internal.zabl.zat(com.google.android.gms.common.api.internal.zabl, boolean):boolean
        // invoke: com.google.android.gms.common.api.internal.zaac.zab():com.google.android.gms.tasks.TaskCompletionSource
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.setResult(java.lang.Object):void
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.api.internal.zabl.zal():boolean
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.api.internal.zabl.zak():void
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.api.internal.zabl.zae():void
        // invoke: java.util.Set.clear():void
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.api.internal.zabl.zaj():void
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zaH(com.google.android.gms.common.api.GoogleApi):com.google.android.gms.common.api.internal.zabl
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: com.google.android.gms.common.api.internal.BackgroundDetector.initialize(android.app.Application):void
        // invoke: com.google.android.gms.common.api.internal.BackgroundDetector.getInstance():com.google.android.gms.common.api.internal.BackgroundDetector
        // invoke: com.google.android.gms.common.api.internal.zabg.<init>(com.google.android.gms.common.api.internal.GoogleApiManager):void
        // invoke: com.google.android.gms.common.api.internal.BackgroundDetector.addListener(com.google.android.gms.common.api.internal.BackgroundDetector$BackgroundStateChangeListener):void
        // invoke: com.google.android.gms.common.api.internal.BackgroundDetector.getInstance():com.google.android.gms.common.api.internal.BackgroundDetector
        // invoke: com.google.android.gms.common.api.internal.BackgroundDetector.readCurrentStateIfPossible(boolean):boolean
        // invoke: java.util.Map.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.common.api.internal.zabl.zaq():int
        // invoke: com.google.android.gms.common.ConnectionResult.getErrorCode():int
        // invoke: com.google.android.gms.common.ConnectionResult.getErrorCode():int
        // invoke: com.google.android.gms.common.GoogleApiAvailability.getErrorString(int):java.lang.String
        // invoke: com.google.android.gms.common.ConnectionResult.getErrorMessage():java.lang.String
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
        // invoke: com.google.android.gms.common.api.Status.<init>(int, java.lang.String):void
        // invoke: com.google.android.gms.common.api.internal.zabl.zaw(com.google.android.gms.common.api.internal.zabl, com.google.android.gms.common.api.Status):void
        // invoke: com.google.android.gms.common.api.internal.zabl.zax(com.google.android.gms.common.api.internal.zabl):com.google.android.gms.common.api.internal.ApiKey
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zaJ(com.google.android.gms.common.api.internal.ApiKey, com.google.android.gms.common.ConnectionResult):com.google.android.gms.common.api.Status
        // invoke: com.google.android.gms.common.api.internal.zabl.zaw(com.google.android.gms.common.api.internal.zabl, com.google.android.gms.common.api.Status):void
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Exception.<init>():void
        // invoke: android.util.Log.wtf(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: com.google.android.gms.common.api.GoogleApi.getApiKey():com.google.android.gms.common.api.internal.ApiKey
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zaH(com.google.android.gms.common.api.GoogleApi):com.google.android.gms.common.api.internal.zabl
        // invoke: com.google.android.gms.common.api.internal.zabl.zap():boolean
        // invoke: java.util.concurrent.atomic.AtomicInteger.get():int
        // invoke: com.google.android.gms.common.api.internal.zai.zac(com.google.android.gms.common.api.Status):void
        // invoke: com.google.android.gms.common.api.internal.zabl.zae():void
        // invoke: com.google.android.gms.common.api.internal.zabl.zad(com.google.android.gms.common.api.internal.zai):void
        // invoke: java.util.Map.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.common.api.internal.zabl.zah():void
        // invoke: com.google.android.gms.common.api.internal.zabl.zam():void
        // invoke: com.google.android.gms.common.api.internal.zal.zaa():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.ConnectionResult.<init>(int):void
        // invoke: com.google.android.gms.common.api.internal.zal.zac(com.google.android.gms.common.api.internal.ApiKey, com.google.android.gms.common.ConnectionResult, java.lang.String):void
        // invoke: com.google.android.gms.common.api.internal.zabl.zao():boolean
        // invoke: com.google.android.gms.common.api.internal.zabl.zaf():com.google.android.gms.common.api.Api$Client
        // invoke: com.google.android.gms.common.api.Api$Client.getEndpointPackageName():java.lang.String
        // invoke: com.google.android.gms.common.api.internal.zal.zac(com.google.android.gms.common.api.internal.ApiKey, com.google.android.gms.common.ConnectionResult, java.lang.String):void
        // invoke: com.google.android.gms.common.api.internal.zabl.zai():com.google.android.gms.common.ConnectionResult
        // invoke: com.google.android.gms.common.api.internal.zal.zac(com.google.android.gms.common.api.internal.ApiKey, com.google.android.gms.common.ConnectionResult, java.lang.String):void
        // invoke: com.google.android.gms.common.api.internal.zabl.zan(com.google.android.gms.common.api.internal.zal):void
        // invoke: com.google.android.gms.common.api.internal.zabl.zam():void
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.os.Handler.removeMessages(int):void
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.os.Handler.obtainMessage(int, java.lang.Object):android.os.Message
        // invoke: android.os.Handler.sendMessageDelayed(android.os.Message, long):boolean
    }
    public final zac():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zan:java.util.concurrent.atomic.AtomicInteger
        // invoke: java.util.concurrent.atomic.AtomicInteger.getAndIncrement():int
    }
    public final zad(com.google.android.gms.common.api.GoogleApi):void {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zat:android.os.Handler
        // invoke: android.os.Handler.obtainMessage(int, java.lang.Object):android.os.Message
        // invoke: android.os.Handler.sendMessage(android.os.Message):boolean
    }
    public final zae(com.google.android.gms.common.api.internal.zaab):void {
        // registers=4, insnsUnits=28, instructions=16, tries=1
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zag:java.lang.Object
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zaq:com.google.android.gms.common.api.internal.zaab
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zaq:com.google.android.gms.common.api.internal.zaab
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zar:java.util.Set
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zar:java.util.Set
        // invoke: java.util.Set.clear():void
        // invoke: com.google.android.gms.common.api.internal.zaab.zab():androidx.collection.ArraySet
        // invoke: java.util.Set.addAll(java.util.Collection):boolean
    }
    final zaf(com.google.android.gms.common.api.internal.zaab):void {
        // registers=4, insnsUnits=20, instructions=13, tries=1
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zag:java.lang.Object
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zaq:com.google.android.gms.common.api.internal.zaab
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zaq:com.google.android.gms.common.api.internal.zaab
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zar:java.util.Set
        // invoke: java.util.Set.clear():void
    }
    final zag(com.google.android.gms.common.api.internal.ApiKey):com.google.android.gms.common.api.internal.zabl {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.google.android.gms.common.api.internal.zabl
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zap:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
    }
    public final zah(java.lang.Iterable):com.google.android.gms.tasks.Task {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // type-ref: com.google.android.gms.common.api.internal.zal
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zat:android.os.Handler
        // invoke: com.google.android.gms.common.api.internal.zal.<init>(java.lang.Iterable):void
        // invoke: android.os.Handler.obtainMessage(int, java.lang.Object):android.os.Message
        // invoke: android.os.Handler.sendMessage(android.os.Message):boolean
        // invoke: com.google.android.gms.common.api.internal.zal.zab():com.google.android.gms.tasks.Task
    }
    public final zai():void {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zat:android.os.Handler
        // invoke: android.os.Handler.obtainMessage(int):android.os.Message
        // invoke: android.os.Handler.sendMessage(android.os.Message):boolean
    }
    public final zaj(com.google.android.gms.common.api.GoogleApi):com.google.android.gms.tasks.Task {
        // registers=4, insnsUnits=29, instructions=14, tries=0
        // type-ref: com.google.android.gms.common.api.internal.zaac
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zat:android.os.Handler
        // invoke: com.google.android.gms.common.api.GoogleApi.getApiKey():com.google.android.gms.common.api.internal.ApiKey
        // invoke: com.google.android.gms.common.api.internal.zaac.<init>(com.google.android.gms.common.api.internal.ApiKey):void
        // invoke: android.os.Handler.obtainMessage(int, java.lang.Object):android.os.Message
        // invoke: android.os.Handler.sendMessage(android.os.Message):boolean
        // invoke: com.google.android.gms.common.api.internal.zaac.zab():com.google.android.gms.tasks.TaskCompletionSource
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.getTask():com.google.android.gms.tasks.Task
    }
    public final zak(com.google.android.gms.common.api.GoogleApi, int, com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):void {
        // registers=6, insnsUnits=27, instructions=13, tries=0
        // type-ref: com.google.android.gms.common.api.internal.zae
        // type-ref: com.google.android.gms.common.api.internal.zacb
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zat:android.os.Handler
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zao:java.util.concurrent.atomic.AtomicInteger
        // invoke: com.google.android.gms.common.api.internal.zae.<init>(int, com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):void
        // invoke: java.util.concurrent.atomic.AtomicInteger.get():int
        // invoke: com.google.android.gms.common.api.internal.zacb.<init>(com.google.android.gms.common.api.internal.zai, int, com.google.android.gms.common.api.GoogleApi):void
        // invoke: android.os.Handler.obtainMessage(int, java.lang.Object):android.os.Message
        // invoke: android.os.Handler.sendMessage(android.os.Message):boolean
    }
    public final zal(com.google.android.gms.common.api.GoogleApi, int, com.google.android.gms.common.api.internal.TaskApiCall, com.google.android.gms.tasks.TaskCompletionSource, com.google.android.gms.common.api.internal.StatusExceptionMapper):void {
        // registers=7, insnsUnits=34, instructions=16, tries=0
        // type-ref: com.google.android.gms.common.api.internal.zag
        // type-ref: com.google.android.gms.common.api.internal.zacb
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zat:android.os.Handler
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zao:java.util.concurrent.atomic.AtomicInteger
        // invoke: com.google.android.gms.common.api.internal.TaskApiCall.zab():int
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zaI(com.google.android.gms.tasks.TaskCompletionSource, int, com.google.android.gms.common.api.GoogleApi):void
        // invoke: com.google.android.gms.common.api.internal.zag.<init>(int, com.google.android.gms.common.api.internal.TaskApiCall, com.google.android.gms.tasks.TaskCompletionSource, com.google.android.gms.common.api.internal.StatusExceptionMapper):void
        // invoke: java.util.concurrent.atomic.AtomicInteger.get():int
        // invoke: com.google.android.gms.common.api.internal.zacb.<init>(com.google.android.gms.common.api.internal.zai, int, com.google.android.gms.common.api.GoogleApi):void
        // invoke: android.os.Handler.obtainMessage(int, java.lang.Object):android.os.Message
        // invoke: android.os.Handler.sendMessage(android.os.Message):boolean
    }
    final zam():boolean {
        // registers=5, insnsUnits=44, instructions=26, tries=0
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zaf:boolean
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zam:com.google.android.gms.common.internal.zal
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zak:android.content.Context
        // invoke: com.google.android.gms.common.internal.RootTelemetryConfigManager.getInstance():com.google.android.gms.common.internal.RootTelemetryConfigManager
        // invoke: com.google.android.gms.common.internal.RootTelemetryConfigManager.getConfig():com.google.android.gms.common.internal.RootTelemetryConfiguration
        // invoke: com.google.android.gms.common.internal.RootTelemetryConfiguration.getMethodInvocationTelemetryEnabled():boolean
        // invoke: com.google.android.gms.common.internal.zal.zab(android.content.Context, int):int
    }
    public final zan(com.google.android.gms.common.api.GoogleApi, com.google.android.gms.common.api.internal.RegisterListenerMethod, com.google.android.gms.common.api.internal.UnregisterListenerMethod, java.lang.Runnable):com.google.android.gms.tasks.Task {
        // registers=8, insnsUnits=49, instructions=22, tries=0
        // type-ref: com.google.android.gms.tasks.TaskCompletionSource
        // type-ref: com.google.android.gms.common.api.internal.zaf
        // type-ref: com.google.android.gms.common.api.internal.zacc
        // type-ref: com.google.android.gms.common.api.internal.zacb
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zat:android.os.Handler
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zao:java.util.concurrent.atomic.AtomicInteger
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.<init>():void
        // invoke: com.google.android.gms.common.api.internal.RegisterListenerMethod.zab():int
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zaI(com.google.android.gms.tasks.TaskCompletionSource, int, com.google.android.gms.common.api.GoogleApi):void
        // invoke: com.google.android.gms.common.api.internal.zacc.<init>(com.google.android.gms.common.api.internal.RegisterListenerMethod, com.google.android.gms.common.api.internal.UnregisterListenerMethod, java.lang.Runnable):void
        // invoke: com.google.android.gms.common.api.internal.zaf.<init>(com.google.android.gms.common.api.internal.zacc, com.google.android.gms.tasks.TaskCompletionSource):void
        // invoke: java.util.concurrent.atomic.AtomicInteger.get():int
        // invoke: com.google.android.gms.common.api.internal.zacb.<init>(com.google.android.gms.common.api.internal.zai, int, com.google.android.gms.common.api.GoogleApi):void
        // invoke: android.os.Handler.obtainMessage(int, java.lang.Object):android.os.Message
        // invoke: android.os.Handler.sendMessage(android.os.Message):boolean
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.getTask():com.google.android.gms.tasks.Task
    }
    public final zao(com.google.android.gms.common.api.GoogleApi, com.google.android.gms.common.api.internal.ListenerHolder$ListenerKey, int):com.google.android.gms.tasks.Task {
        // registers=7, insnsUnits=40, instructions=18, tries=0
        // type-ref: com.google.android.gms.tasks.TaskCompletionSource
        // type-ref: com.google.android.gms.common.api.internal.zah
        // type-ref: com.google.android.gms.common.api.internal.zacb
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zat:android.os.Handler
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zao:java.util.concurrent.atomic.AtomicInteger
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.<init>():void
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zaI(com.google.android.gms.tasks.TaskCompletionSource, int, com.google.android.gms.common.api.GoogleApi):void
        // invoke: com.google.android.gms.common.api.internal.zah.<init>(com.google.android.gms.common.api.internal.ListenerHolder$ListenerKey, com.google.android.gms.tasks.TaskCompletionSource):void
        // invoke: java.util.concurrent.atomic.AtomicInteger.get():int
        // invoke: com.google.android.gms.common.api.internal.zacb.<init>(com.google.android.gms.common.api.internal.zai, int, com.google.android.gms.common.api.GoogleApi):void
        // invoke: android.os.Handler.obtainMessage(int, java.lang.Object):android.os.Message
        // invoke: android.os.Handler.sendMessage(android.os.Message):boolean
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.getTask():com.google.android.gms.tasks.Task
    }
    final zap(com.google.android.gms.common.ConnectionResult, int):boolean {
        // registers=5, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zal:com.google.android.gms.common.GoogleApiAvailability
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zak:android.content.Context
        // invoke: com.google.android.gms.common.GoogleApiAvailability.zac(android.content.Context, com.google.android.gms.common.ConnectionResult, int):boolean
    }
    public final zaq(com.google.android.gms.common.ConnectionResult, int):void {
        // registers=6, insnsUnits=18, instructions=10, tries=0
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zat:android.os.Handler
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zap(com.google.android.gms.common.ConnectionResult, int):boolean
        // invoke: android.os.Handler.obtainMessage(int, int, int, java.lang.Object):android.os.Message
        // invoke: android.os.Handler.sendMessage(android.os.Message):boolean
    }
    final zar(com.google.android.gms.common.internal.MethodInvocation, int, long, int):void {
        // registers=14, insnsUnits=22, instructions=13, tries=0
        // type-ref: com.google.android.gms.common.api.internal.zaby
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zat:android.os.Handler
        // invoke: com.google.android.gms.common.api.internal.zaby.<init>(com.google.android.gms.common.internal.MethodInvocation, int, long, int):void
        // invoke: android.os.Handler.obtainMessage(int, java.lang.Object):android.os.Message
        // invoke: android.os.Handler.sendMessage(android.os.Message):boolean
    }
}
