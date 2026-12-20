package com.google.android.gms.common.api.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public abstract class BasePendingResult extends com.google.android.gms.common.api.PendingResult {
    static final java.lang.ThreadLocal zaa;
    public static final int zad;
    private com.google.android.gms.common.api.internal.zar mResultGuardian;
    protected final com.google.android.gms.common.api.internal.BasePendingResult$CallbackHandler zab;
    protected final java.lang.ref.WeakReference zac;
    private final java.lang.Object zae;
    private final java.util.concurrent.CountDownLatch zaf;
    private final java.util.ArrayList zag;
    private com.google.android.gms.common.api.ResultCallback zah;
    private final java.util.concurrent.atomic.AtomicReference zai;
    private com.google.android.gms.common.api.Result zaj;
    private com.google.android.gms.common.api.Status zak;
    private boolean zal;
    private boolean zam;
    private boolean zan;
    private com.google.android.gms.common.internal.ICancelToken zao;
    private com.google.android.gms.common.api.internal.zacv zap;
    private boolean zaq;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.common.api.internal.zaq
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zaa:java.lang.ThreadLocal
        // invoke: com.google.android.gms.common.api.internal.zaq.<init>():void
    }
    <init>():void {
        // registers=3, insnsUnits=55, instructions=26, tries=0
        // type-ref: java.lang.Object
        // type-ref: java.util.concurrent.CountDownLatch
        // type-ref: java.util.ArrayList
        // type-ref: java.util.concurrent.atomic.AtomicReference
        // type-ref: com.google.android.gms.common.api.internal.BasePendingResult$CallbackHandler
        // type-ref: java.lang.ref.WeakReference
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zae:java.lang.Object
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zaf:java.util.concurrent.CountDownLatch
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zag:java.util.ArrayList
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zai:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zaq:boolean
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zab:com.google.android.gms.common.api.internal.BasePendingResult$CallbackHandler
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zac:java.lang.ref.WeakReference
        // invoke: com.google.android.gms.common.api.PendingResult.<init>():void
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.CountDownLatch.<init>(int):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicReference.<init>():void
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult$CallbackHandler.<init>(android.os.Looper):void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
    }
    protected <init>(android.os.Looper):void {
        // registers=4, insnsUnits=51, instructions=24, tries=0
        // type-ref: java.lang.Object
        // type-ref: java.util.concurrent.CountDownLatch
        // type-ref: java.util.ArrayList
        // type-ref: java.util.concurrent.atomic.AtomicReference
        // type-ref: com.google.android.gms.common.api.internal.BasePendingResult$CallbackHandler
        // type-ref: java.lang.ref.WeakReference
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zae:java.lang.Object
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zaf:java.util.concurrent.CountDownLatch
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zag:java.util.ArrayList
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zai:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zaq:boolean
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zab:com.google.android.gms.common.api.internal.BasePendingResult$CallbackHandler
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zac:java.lang.ref.WeakReference
        // invoke: com.google.android.gms.common.api.PendingResult.<init>():void
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.CountDownLatch.<init>(int):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicReference.<init>():void
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult$CallbackHandler.<init>(android.os.Looper):void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
    }
    protected <init>(com.google.android.gms.common.api.GoogleApiClient):void {
        // registers=4, insnsUnits=61, instructions=29, tries=0
        // type-ref: java.lang.Object
        // type-ref: java.util.concurrent.CountDownLatch
        // type-ref: java.util.ArrayList
        // type-ref: java.util.concurrent.atomic.AtomicReference
        // type-ref: com.google.android.gms.common.api.internal.BasePendingResult$CallbackHandler
        // type-ref: java.lang.ref.WeakReference
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zae:java.lang.Object
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zaf:java.util.concurrent.CountDownLatch
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zag:java.util.ArrayList
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zai:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zaq:boolean
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zab:com.google.android.gms.common.api.internal.BasePendingResult$CallbackHandler
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zac:java.lang.ref.WeakReference
        // invoke: com.google.android.gms.common.api.PendingResult.<init>():void
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.CountDownLatch.<init>(int):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicReference.<init>():void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.getLooper():android.os.Looper
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult$CallbackHandler.<init>(android.os.Looper):void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
    }
    protected <init>(com.google.android.gms.common.api.internal.BasePendingResult$CallbackHandler):void {
        // registers=4, insnsUnits=54, instructions=26, tries=0
        // const-string: "CallbackHandler must not be null"
        // type-ref: java.lang.Object
        // type-ref: java.util.concurrent.CountDownLatch
        // type-ref: java.util.ArrayList
        // type-ref: java.util.concurrent.atomic.AtomicReference
        // type-ref: com.google.android.gms.common.api.internal.BasePendingResult$CallbackHandler
        // type-ref: java.lang.ref.WeakReference
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zae:java.lang.Object
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zaf:java.util.concurrent.CountDownLatch
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zag:java.util.ArrayList
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zai:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zaq:boolean
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zab:com.google.android.gms.common.api.internal.BasePendingResult$CallbackHandler
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zac:java.lang.ref.WeakReference
        // invoke: com.google.android.gms.common.api.PendingResult.<init>():void
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.CountDownLatch.<init>(int):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicReference.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
    }
    private final zaa():com.google.android.gms.common.api.Result {
        // registers=5, insnsUnits=58, instructions=32, tries=2
        // const-string: "Result has already been consumed."
        // const-string: "Result is not ready."
        // type-ref: com.google.android.gms.common.api.internal.zacw
        // type-ref: com.google.android.gms.common.api.Result
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zae:java.lang.Object
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zal:boolean
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zaj:com.google.android.gms.common.api.Result
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zaj:com.google.android.gms.common.api.Result
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zah:com.google.android.gms.common.api.ResultCallback
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zal:boolean
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zai:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.android.gms.common.api.internal.zacw->zaa:com.google.android.gms.common.api.internal.zacx
        // field-ref: com.google.android.gms.common.api.internal.zacx->zab:java.util.Set
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult.isReady():boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean, java.lang.Object):void
        // invoke: java.util.concurrent.atomic.AtomicReference.getAndSet(java.lang.Object):java.lang.Object
        // invoke: java.util.Set.remove(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
    }
    private final zab(com.google.android.gms.common.api.Result):void {
        // registers=6, insnsUnits=85, instructions=43, tries=0
        // type-ref: com.google.android.gms.common.api.Releasable
        // type-ref: com.google.android.gms.common.api.internal.zar
        // type-ref: com.google.android.gms.common.api.PendingResult$StatusListener
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zaj:com.google.android.gms.common.api.Result
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zak:com.google.android.gms.common.api.Status
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zao:com.google.android.gms.common.internal.ICancelToken
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zaf:java.util.concurrent.CountDownLatch
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zam:boolean
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zah:com.google.android.gms.common.api.ResultCallback
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zah:com.google.android.gms.common.api.ResultCallback
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zaj:com.google.android.gms.common.api.Result
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->mResultGuardian:com.google.android.gms.common.api.internal.zar
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zab:com.google.android.gms.common.api.internal.BasePendingResult$CallbackHandler
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zab:com.google.android.gms.common.api.internal.BasePendingResult$CallbackHandler
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zag:java.util.ArrayList
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zak:com.google.android.gms.common.api.Status
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zag:java.util.ArrayList
        // invoke: com.google.android.gms.common.api.Result.getStatus():com.google.android.gms.common.api.Status
        // invoke: java.util.concurrent.CountDownLatch.countDown():void
        // invoke: com.google.android.gms.common.api.internal.zar.<init>(com.google.android.gms.common.api.internal.BasePendingResult, com.google.android.gms.common.api.internal.zaq):void
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult$CallbackHandler.removeMessages(int):void
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult.zaa():com.google.android.gms.common.api.Result
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult$CallbackHandler.zaa(com.google.android.gms.common.api.ResultCallback, com.google.android.gms.common.api.Result):void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.google.android.gms.common.api.PendingResult$StatusListener.onComplete(com.google.android.gms.common.api.Status):void
        // invoke: java.util.ArrayList.clear():void
    }
    public static zal(com.google.android.gms.common.api.Result):void {
        // registers=4, insnsUnits=49, instructions=24, tries=1
        // const-string: "Unable to release "
        // const-string: "BasePendingResult"
        // type-ref: com.google.android.gms.common.api.Releasable
        // type-ref: com.google.android.gms.common.api.Releasable
        // type-ref: java.lang.StringBuilder
        // invoke: com.google.android.gms.common.api.Releasable.release():void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    static zam(com.google.android.gms.common.api.internal.BasePendingResult):com.google.android.gms.common.api.Result {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zaj:com.google.android.gms.common.api.Result
    }
    public final addStatusListener(com.google.android.gms.common.api.PendingResult$StatusListener):void {
        // registers=4, insnsUnits=35, instructions=21, tries=1
        // const-string: "Callback cannot be null."
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zae:java.lang.Object
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zak:com.google.android.gms.common.api.Status
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zag:java.util.ArrayList
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult.isReady():boolean
        // invoke: com.google.android.gms.common.api.PendingResult$StatusListener.onComplete(com.google.android.gms.common.api.Status):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public final await():com.google.android.gms.common.api.Result {
        // registers=4, insnsUnits=50, instructions=25, tries=1
        // const-string: "await must not be called on the UI thread"
        // const-string: "Result has already been consumed"
        // const-string: "Cannot await if then() has been called."
        // const-string: "Result is not ready."
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zal:boolean
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zap:com.google.android.gms.common.api.internal.zacv
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zaf:java.util.concurrent.CountDownLatch
        // field-ref: com.google.android.gms.common.api.Status->RESULT_INTERRUPTED:com.google.android.gms.common.api.Status
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotMainThread(java.lang.String):void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean, java.lang.Object):void
        // invoke: java.util.concurrent.CountDownLatch.await():void
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult.forceFailureUnlessReady(com.google.android.gms.common.api.Status):void
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult.isReady():boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult.zaa():com.google.android.gms.common.api.Result
    }
    public final await(long, java.util.concurrent.TimeUnit):com.google.android.gms.common.api.Result {
        // registers=7, insnsUnits=64, instructions=32, tries=1
        // const-string: "await must not be called on the UI thread when time is greater than zero."
        // const-string: "Result has already been consumed."
        // const-string: "Cannot await if then() has been called."
        // const-string: "Result is not ready."
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zal:boolean
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zap:com.google.android.gms.common.api.internal.zacv
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zaf:java.util.concurrent.CountDownLatch
        // field-ref: com.google.android.gms.common.api.Status->RESULT_TIMEOUT:com.google.android.gms.common.api.Status
        // field-ref: com.google.android.gms.common.api.Status->RESULT_INTERRUPTED:com.google.android.gms.common.api.Status
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotMainThread(java.lang.String):void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean, java.lang.Object):void
        // invoke: java.util.concurrent.CountDownLatch.await(long, java.util.concurrent.TimeUnit):boolean
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult.forceFailureUnlessReady(com.google.android.gms.common.api.Status):void
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult.forceFailureUnlessReady(com.google.android.gms.common.api.Status):void
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult.isReady():boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult.zaa():com.google.android.gms.common.api.Result
    }
    public cancel():void {
        // registers=3, insnsUnits=43, instructions=25, tries=3
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zae:java.lang.Object
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zam:boolean
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zal:boolean
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zao:com.google.android.gms.common.internal.ICancelToken
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zaj:com.google.android.gms.common.api.Result
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zam:boolean
        // field-ref: com.google.android.gms.common.api.Status->RESULT_CANCELED:com.google.android.gms.common.api.Status
        // invoke: com.google.android.gms.common.internal.ICancelToken.cancel():void
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult.zal(com.google.android.gms.common.api.Result):void
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult.createFailedResult(com.google.android.gms.common.api.Status):com.google.android.gms.common.api.Result
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult.zab(com.google.android.gms.common.api.Result):void
    }
    protected abstract createFailedResult(com.google.android.gms.common.api.Status):com.google.android.gms.common.api.Result {
    }
    public final forceFailureUnlessReady(com.google.android.gms.common.api.Status):void {
        // registers=4, insnsUnits=24, instructions=15, tries=1
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zae:java.lang.Object
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zan:boolean
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult.isReady():boolean
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult.createFailedResult(com.google.android.gms.common.api.Status):com.google.android.gms.common.api.Result
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult.setResult(com.google.android.gms.common.api.Result):void
    }
    public final isCanceled():boolean {
        // registers=3, insnsUnits=10, instructions=8, tries=1
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zae:java.lang.Object
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zam:boolean
    }
    public final isReady():boolean {
        // registers=6, insnsUnits=16, instructions=10, tries=0
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zaf:java.util.concurrent.CountDownLatch
        // invoke: java.util.concurrent.CountDownLatch.getCount():long
    }
    protected final setCancelToken(com.google.android.gms.common.internal.ICancelToken):void {
        // registers=3, insnsUnits=10, instructions=8, tries=1
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zae:java.lang.Object
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zao:com.google.android.gms.common.internal.ICancelToken
    }
    public final setResult(com.google.android.gms.common.api.Result):void {
        // registers=5, insnsUnits=47, instructions=25, tries=1
        // const-string: "Results have already been set"
        // const-string: "Result has already been consumed"
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zae:java.lang.Object
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zan:boolean
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zam:boolean
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zal:boolean
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult.isReady():boolean
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult.isReady():boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult.zab(com.google.android.gms.common.api.Result):void
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult.zal(com.google.android.gms.common.api.Result):void
    }
    public final setResultCallback(com.google.android.gms.common.api.ResultCallback):void {
        // registers=6, insnsUnits=61, instructions=37, tries=1
        // const-string: "Result has already been consumed."
        // const-string: "Cannot set callbacks if then() has been called."
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zae:java.lang.Object
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zah:com.google.android.gms.common.api.ResultCallback
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zal:boolean
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zap:com.google.android.gms.common.api.internal.zacv
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zab:com.google.android.gms.common.api.internal.BasePendingResult$CallbackHandler
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zah:com.google.android.gms.common.api.ResultCallback
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult.isCanceled():boolean
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult.isReady():boolean
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult.zaa():com.google.android.gms.common.api.Result
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult$CallbackHandler.zaa(com.google.android.gms.common.api.ResultCallback, com.google.android.gms.common.api.Result):void
    }
    public final setResultCallback(com.google.android.gms.common.api.ResultCallback, long, java.util.concurrent.TimeUnit):void {
        // registers=9, insnsUnits=75, instructions=44, tries=1
        // const-string: "Result has already been consumed."
        // const-string: "Cannot set callbacks if then() has been called."
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zae:java.lang.Object
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zah:com.google.android.gms.common.api.ResultCallback
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zal:boolean
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zap:com.google.android.gms.common.api.internal.zacv
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zab:com.google.android.gms.common.api.internal.BasePendingResult$CallbackHandler
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zah:com.google.android.gms.common.api.ResultCallback
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zab:com.google.android.gms.common.api.internal.BasePendingResult$CallbackHandler
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult.isCanceled():boolean
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult.isReady():boolean
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult.zaa():com.google.android.gms.common.api.Result
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult$CallbackHandler.zaa(com.google.android.gms.common.api.ResultCallback, com.google.android.gms.common.api.Result):void
        // invoke: java.util.concurrent.TimeUnit.toMillis(long):long
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult$CallbackHandler.obtainMessage(int, java.lang.Object):android.os.Message
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult$CallbackHandler.sendMessageDelayed(android.os.Message, long):boolean
    }
    public final then(com.google.android.gms.common.api.ResultTransform):com.google.android.gms.common.api.TransformedResult {
        // registers=7, insnsUnits=87, instructions=48, tries=1
        // const-string: "Result has already been consumed."
        // const-string: "Cannot call then() twice."
        // const-string: "Cannot call then() if callbacks are set."
        // const-string: "Cannot call then() if result was canceled."
        // type-ref: com.google.android.gms.common.api.internal.zacv
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zal:boolean
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zae:java.lang.Object
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zap:com.google.android.gms.common.api.internal.zacv
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zah:com.google.android.gms.common.api.ResultCallback
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zam:boolean
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zaq:boolean
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zac:java.lang.ref.WeakReference
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zap:com.google.android.gms.common.api.internal.zacv
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zap:com.google.android.gms.common.api.internal.zacv
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zab:com.google.android.gms.common.api.internal.BasePendingResult$CallbackHandler
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zap:com.google.android.gms.common.api.internal.zacv
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zap:com.google.android.gms.common.api.internal.zacv
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zah:com.google.android.gms.common.api.ResultCallback
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.common.api.internal.zacv.<init>(java.lang.ref.WeakReference):void
        // invoke: com.google.android.gms.common.api.internal.zacv.then(com.google.android.gms.common.api.ResultTransform):com.google.android.gms.common.api.TransformedResult
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult.isReady():boolean
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult.zaa():com.google.android.gms.common.api.Result
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult$CallbackHandler.zaa(com.google.android.gms.common.api.ResultCallback, com.google.android.gms.common.api.Result):void
    }
    public final zaj():boolean {
        // registers=3, insnsUnits=29, instructions=17, tries=1
        // type-ref: com.google.android.gms.common.api.GoogleApiClient
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zae:java.lang.Object
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zac:java.lang.ref.WeakReference
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zaq:boolean
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult.cancel():void
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult.isCanceled():boolean
    }
    public final zak():void {
        // registers=3, insnsUnits=24, instructions=14, tries=0
        // type-ref: java.lang.Boolean
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zaq:boolean
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zaa:java.lang.ThreadLocal
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zaq:boolean
        // invoke: java.lang.ThreadLocal.get():java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public final zan(com.google.android.gms.common.api.internal.zacw):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zai:java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.concurrent.atomic.AtomicReference.set(java.lang.Object):void
    }
}
