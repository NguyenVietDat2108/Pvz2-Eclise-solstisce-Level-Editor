package com.ironsource.mediationsdk;
// from classes2.dex
final class J implements com.ironsource.environment.k {
    private static com.ironsource.mediationsdk.J t;
    private com.ironsource.mediationsdk.J$a A;
    private com.ironsource.mediationsdk.J$b B;
    com.ironsource.mediationsdk.ac a;
    int b;
    int c;
    int d;
    int e;
    int f;
    boolean g;
    boolean h;
    android.os.Handler i;
    android.os.CountDownTimer j;
    java.util.List k;
    java.lang.String l;
    java.lang.String m;
    com.ironsource.mediationsdk.utils.k n;
    java.lang.String o;
    com.ironsource.mediationsdk.sdk.SegmentListener p;
    boolean q;
    long r;
    com.ironsource.c.b s;
    private final java.lang.String u;
    private final java.lang.String v;
    private android.os.HandlerThread w;
    private boolean x;
    private java.util.concurrent.atomic.AtomicBoolean y;
    private com.ironsource.environment.NetworkStateReceiver z;

    private <init>():void {
        // registers=4, insnsUnits=103, instructions=50, tries=0
        // const-string: "appKey"
        // const-string: "IronSourceInitiatorHandler"
        // type-ref: java.util.ArrayList
        // type-ref: com.ironsource.mediationsdk.J$1
        // type-ref: android.os.HandlerThread
        // type-ref: android.os.Handler
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: com.ironsource.c.b
        // field-ref: com.ironsource.mediationsdk.J->u:java.lang.String
        // field-ref: com.ironsource.mediationsdk.J->v:java.lang.String
        // field-ref: com.ironsource.mediationsdk.J->h:boolean
        // field-ref: com.ironsource.mediationsdk.J->w:android.os.HandlerThread
        // field-ref: com.ironsource.mediationsdk.J->x:boolean
        // field-ref: com.ironsource.mediationsdk.J->k:java.util.List
        // field-ref: com.ironsource.mediationsdk.J->B:com.ironsource.mediationsdk.J$b
        // field-ref: com.ironsource.mediationsdk.J$a->a:com.ironsource.mediationsdk.J$a
        // field-ref: com.ironsource.mediationsdk.J->A:com.ironsource.mediationsdk.J$a
        // field-ref: com.ironsource.mediationsdk.J->w:android.os.HandlerThread
        // field-ref: com.ironsource.mediationsdk.J->w:android.os.HandlerThread
        // field-ref: com.ironsource.mediationsdk.J->i:android.os.Handler
        // field-ref: com.ironsource.mediationsdk.J->b:int
        // field-ref: com.ironsource.mediationsdk.J->c:int
        // field-ref: com.ironsource.mediationsdk.J->d:int
        // field-ref: com.ironsource.mediationsdk.J->e:int
        // field-ref: com.ironsource.mediationsdk.J->f:int
        // field-ref: com.ironsource.mediationsdk.J->y:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.ironsource.mediationsdk.J->g:boolean
        // field-ref: com.ironsource.mediationsdk.J->q:boolean
        // field-ref: com.ironsource.mediationsdk.J->s:com.ironsource.c.b
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.ironsource.mediationsdk.J$1.<init>(com.ironsource.mediationsdk.J):void
        // invoke: android.os.HandlerThread.<init>(java.lang.String):void
        // invoke: android.os.HandlerThread.start():void
        // invoke: android.os.HandlerThread.getLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>(boolean):void
        // invoke: com.ironsource.c.b.<init>():void
    }
    public static a():com.ironsource.mediationsdk.J {
        // registers=2, insnsUnits=21, instructions=13, tries=1
        // type-ref: com.ironsource.mediationsdk.J
        // type-ref: com.ironsource.mediationsdk.J
        // field-ref: com.ironsource.mediationsdk.J->t:com.ironsource.mediationsdk.J
        // field-ref: com.ironsource.mediationsdk.J->t:com.ironsource.mediationsdk.J
        // field-ref: com.ironsource.mediationsdk.J->t:com.ironsource.mediationsdk.J
        // invoke: com.ironsource.mediationsdk.J.<init>():void
    }
    public final a(android.content.Context, java.lang.String, java.lang.String):void {
        // registers=7, insnsUnits=119, instructions=62, tries=2
        // const-string: "android.net.conn.CONNECTIVITY_CHANGE"
        // const-string: ": Multiple calls to init are not allowed"
        // type-ref: com.ironsource.environment.NetworkStateReceiver
        // type-ref: android.content.IntentFilter
        // type-ref: android.os.Handler
        // type-ref: com.ironsource.mediationsdk.J$2
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.J->y:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.ironsource.mediationsdk.J$a->b:com.ironsource.mediationsdk.J$a
        // field-ref: com.ironsource.mediationsdk.J->l:java.lang.String
        // field-ref: com.ironsource.mediationsdk.J->m:java.lang.String
        // field-ref: com.ironsource.mediationsdk.J->i:android.os.Handler
        // field-ref: com.ironsource.mediationsdk.J->B:com.ironsource.mediationsdk.J$b
        // field-ref: com.ironsource.mediationsdk.J->x:boolean
        // field-ref: com.ironsource.mediationsdk.J->z:com.ironsource.environment.NetworkStateReceiver
        // field-ref: com.ironsource.mediationsdk.J->z:com.ironsource.environment.NetworkStateReceiver
        // field-ref: com.ironsource.mediationsdk.J->z:com.ironsource.environment.NetworkStateReceiver
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->API:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // field-ref: com.ironsource.mediationsdk.J->v:java.lang.String
        // invoke: java.util.concurrent.atomic.AtomicBoolean.compareAndSet(boolean, boolean):boolean
        // invoke: com.ironsource.mediationsdk.J.a(com.ironsource.mediationsdk.J$a):void
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.isNetworkConnected(android.content.Context):boolean
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
        // invoke: com.ironsource.environment.NetworkStateReceiver.<init>(android.content.Context, com.ironsource.environment.k):void
        // invoke: android.content.IntentFilter.<init>(java.lang.String):void
        // invoke: android.content.Context.registerReceiver(android.content.BroadcastReceiver, android.content.IntentFilter):android.content.Intent
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: com.ironsource.mediationsdk.J$2.<init>(com.ironsource.mediationsdk.J):void
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
        // invoke: java.lang.Exception.printStackTrace():void
    }
    a(com.ironsource.mediationsdk.J$a):void {
        // registers=6, insnsUnits=47, instructions=24, tries=1
        // const-string: "setInitStatus(old status: "
        // const-string: ", new status: "
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->INTERNAL:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // field-ref: com.ironsource.mediationsdk.J->A:com.ironsource.mediationsdk.J$a
        // field-ref: com.ironsource.mediationsdk.J->A:com.ironsource.mediationsdk.J$a
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
    }
    public final a(com.ironsource.mediationsdk.utils.i):void {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.ironsource.mediationsdk.J->k:java.util.List
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public final a(boolean):void {
        // registers=3, insnsUnits=27, instructions=14, tries=0
        // field-ref: com.ironsource.mediationsdk.J->x:boolean
        // field-ref: com.ironsource.mediationsdk.J->j:android.os.CountDownTimer
        // field-ref: com.ironsource.mediationsdk.J->x:boolean
        // field-ref: com.ironsource.mediationsdk.J->g:boolean
        // field-ref: com.ironsource.mediationsdk.J->i:android.os.Handler
        // field-ref: com.ironsource.mediationsdk.J->B:com.ironsource.mediationsdk.J$b
        // invoke: android.os.CountDownTimer.cancel():void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    public final b():com.ironsource.mediationsdk.J$a {
        // registers=2, insnsUnits=8, instructions=7, tries=1
        // field-ref: com.ironsource.mediationsdk.J->A:com.ironsource.mediationsdk.J$a
    }
    public final b(boolean):void {
        // registers=5, insnsUnits=85, instructions=45, tries=0
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // field-ref: com.ironsource.mediationsdk.E->o:java.lang.String
        // field-ref: com.ironsource.mediationsdk.J->n:com.ironsource.mediationsdk.utils.k
        // field-ref: com.ironsource.mediationsdk.utils.k->c:com.ironsource.mediationsdk.model.h
        // field-ref: com.ironsource.mediationsdk.model.h->e:com.ironsource.sdk.f.a
        // field-ref: com.ironsource.mediationsdk.model.d->a:java.util.Map
        // invoke: com.ironsource.mediationsdk.E.a():com.ironsource.mediationsdk.E
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.sdk.f.a.g():com.ironsource.mediationsdk.model.d
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.doesClassExist(java.lang.String):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.mediationsdk.E.a():com.ironsource.mediationsdk.E
        // invoke: com.ironsource.mediationsdk.E.d(java.lang.String):void
    }
    public final c():boolean {
        // registers=2, insnsUnits=8, instructions=7, tries=1
        // field-ref: com.ironsource.mediationsdk.J->q:boolean
    }
}
