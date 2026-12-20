package com.google.obf;
// SourceFile: IMASDK from classes2.dex
final class j implements android.os.Handler$Callback {
    private final android.os.Handler a;
    private final android.os.HandlerThread b;
    private final android.os.Handler c;
    private final com.google.obf.w d;
    private final java.util.concurrent.atomic.AtomicInteger e;
    private final java.util.List f;
    private final com.google.obf.q[][] g;
    private final int[] h;
    private final long i;
    private final long j;
    private com.google.obf.x[] k;
    private com.google.obf.x l;
    private com.google.obf.k m;
    private boolean n;
    private boolean o;
    private boolean p;
    private int q;
    private int r;
    private int s;
    private long t;
    private long u;
    private long v;
    private long w;
    private long x;

    public <init>(android.os.Handler, boolean, int[], int, int):void {
        // registers=8, insnsUnits=93, instructions=47, tries=0
        // const-string: "ExoPlayerImplInternal:Handler"
        // type-ref: com.google.obf.w
        // type-ref: java.util.concurrent.atomic.AtomicInteger
        // type-ref: java.util.ArrayList
        // type-ref: com.google.obf.q[][]
        // type-ref: com.google.obf.dy
        // type-ref: android.os.Handler
        // field-ref: com.google.obf.j->r:int
        // field-ref: com.google.obf.j->s:int
        // field-ref: com.google.obf.j->c:android.os.Handler
        // field-ref: com.google.obf.j->o:boolean
        // field-ref: com.google.obf.j->i:long
        // field-ref: com.google.obf.j->j:long
        // field-ref: com.google.obf.j->h:int[]
        // field-ref: com.google.obf.j->q:int
        // field-ref: com.google.obf.j->v:long
        // field-ref: com.google.obf.j->x:long
        // field-ref: com.google.obf.j->d:com.google.obf.w
        // field-ref: com.google.obf.j->e:java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.google.obf.j->f:java.util.List
        // field-ref: com.google.obf.j->g:com.google.obf.q[][]
        // field-ref: com.google.obf.j->b:android.os.HandlerThread
        // field-ref: com.google.obf.j->a:android.os.Handler
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.Arrays.copyOf(int[], int):int[]
        // invoke: com.google.obf.w.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicInteger.<init>():void
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: com.google.obf.dy.<init>(java.lang.String, int):void
        // invoke: android.os.HandlerThread.start():void
        // invoke: android.os.HandlerThread.getLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper, android.os.Handler$Callback):void
    }
    private a(int):void {
        // registers=5, insnsUnits=18, instructions=10, tries=0
        // field-ref: com.google.obf.j->q:int
        // field-ref: com.google.obf.j->q:int
        // field-ref: com.google.obf.j->c:android.os.Handler
        // invoke: android.os.Handler.obtainMessage(int, int, int):android.os.Message
        // invoke: android.os.Message.sendToTarget():void
    }
    private a(int, int):void {
        // registers=10, insnsUnits=123, instructions=70, tries=0
        // field-ref: com.google.obf.j->h:int[]
        // field-ref: com.google.obf.j->q:int
        // field-ref: com.google.obf.j->k:com.google.obf.x[]
        // field-ref: com.google.obf.j->g:com.google.obf.q[][]
        // field-ref: com.google.obf.j->l:com.google.obf.x
        // field-ref: com.google.obf.j->d:com.google.obf.w
        // field-ref: com.google.obf.j->m:com.google.obf.k
        // field-ref: com.google.obf.j->f:java.util.List
        // field-ref: com.google.obf.j->o:boolean
        // field-ref: com.google.obf.j->q:int
        // field-ref: com.google.obf.j->a:android.os.Handler
        // invoke: com.google.obf.x.v():int
        // invoke: com.google.obf.x.u():int
        // invoke: com.google.obf.k.a():long
        // invoke: com.google.obf.w.a(long):void
        // invoke: com.google.obf.j.e(com.google.obf.x):void
        // invoke: java.util.List.remove(java.lang.Object):boolean
        // invoke: com.google.obf.j.a(com.google.obf.x, int, boolean):void
        // invoke: com.google.obf.x.w():void
        // invoke: android.os.Handler.sendEmptyMessage(int):boolean
    }
    private a(int, long, long):void {
        // registers=7, insnsUnits=24, instructions=13, tries=0
        // field-ref: com.google.obf.j->a:android.os.Handler
        // field-ref: com.google.obf.j->a:android.os.Handler
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: android.os.Handler.sendEmptyMessage(int):boolean
        // invoke: android.os.Handler.sendEmptyMessageDelayed(int, long):boolean
    }
    private a(int, java.lang.Object):void {
        // registers=5, insnsUnits=54, instructions=34, tries=4
        // type-ref: android.util.Pair
        // type-ref: com.google.obf.h$a
        // field-ref: android.util.Pair->first:java.lang.Object
        // field-ref: android.util.Pair->second:java.lang.Object
        // field-ref: com.google.obf.j->q:int
        // field-ref: com.google.obf.j->a:android.os.Handler
        // field-ref: com.google.obf.j->s:int
        // field-ref: com.google.obf.j->s:int
        // field-ref: com.google.obf.j->s:int
        // field-ref: com.google.obf.j->s:int
        // invoke: com.google.obf.h$a.a(int, java.lang.Object):void
        // invoke: android.os.Handler.sendEmptyMessage(int):boolean
        // invoke: java.lang.Object.notifyAll():void
        // invoke: java.lang.Object.notifyAll():void
    }
    private a(com.google.obf.x, int, boolean):void {
        // registers=6, insnsUnits=31, instructions=16, tries=0
        // field-ref: com.google.obf.j->w:long
        // field-ref: com.google.obf.j->f:java.util.List
        // field-ref: com.google.obf.j->m:com.google.obf.k
        // field-ref: com.google.obf.j->m:com.google.obf.k
        // field-ref: com.google.obf.j->l:com.google.obf.x
        // invoke: com.google.obf.x.b(int, long, boolean):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.obf.x.b():com.google.obf.k
        // invoke: com.google.obf.dl.b(boolean):void
    }
    private a(com.google.obf.x):boolean {
        // registers=15, insnsUnits=81, instructions=46, tries=0
        // field-ref: com.google.obf.j->q:int
        // field-ref: com.google.obf.j->p:boolean
        // field-ref: com.google.obf.j->j:long
        // field-ref: com.google.obf.j->i:long
        // field-ref: com.google.obf.j->w:long
        // invoke: com.google.obf.x.e():boolean
        // invoke: com.google.obf.x.f():boolean
        // invoke: com.google.obf.x.r():long
        // invoke: com.google.obf.x.q():long
    }
    private b(long):void {
        // registers=8, insnsUnits=101, instructions=53, tries=2
        // type-ref: com.google.obf.x
        // field-ref: com.google.obf.j->w:long
        // field-ref: com.google.obf.j->e:java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.google.obf.j->p:boolean
        // field-ref: com.google.obf.j->w:long
        // field-ref: com.google.obf.j->d:com.google.obf.w
        // field-ref: com.google.obf.j->d:com.google.obf.w
        // field-ref: com.google.obf.j->w:long
        // field-ref: com.google.obf.j->q:int
        // field-ref: com.google.obf.j->f:java.util.List
        // field-ref: com.google.obf.j->f:java.util.List
        // field-ref: com.google.obf.j->w:long
        // field-ref: com.google.obf.j->a:android.os.Handler
        // field-ref: com.google.obf.j->e:java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.google.obf.j->e:java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.google.obf.j->e:java.util.concurrent.atomic.AtomicInteger
        // invoke: java.util.concurrent.atomic.AtomicInteger.decrementAndGet():int
        // invoke: com.google.obf.w.c():void
        // invoke: com.google.obf.w.a(long):void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.google.obf.j.d(com.google.obf.x):void
        // invoke: com.google.obf.x.d(long):void
        // invoke: com.google.obf.j.a(int):void
        // invoke: android.os.Handler.sendEmptyMessage(int):boolean
        // invoke: java.util.concurrent.atomic.AtomicInteger.decrementAndGet():int
        // invoke: java.util.concurrent.atomic.AtomicInteger.decrementAndGet():int
        // invoke: java.util.concurrent.atomic.AtomicInteger.decrementAndGet():int
    }
    private b(com.google.obf.x):void {
        // registers=4, insnsUnits=18, instructions=10, tries=1
        // const-string: "Stop failed."
        // const-string: "ExoPlayerImplInternal"
        // invoke: com.google.obf.j.e(com.google.obf.x):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    private b(boolean):void {
        // registers=5, insnsUnits=58, instructions=30, tries=1
        // field-ref: com.google.obf.j->p:boolean
        // field-ref: com.google.obf.j->o:boolean
        // field-ref: com.google.obf.j->q:int
        // field-ref: com.google.obf.j->a:android.os.Handler
        // field-ref: com.google.obf.j->a:android.os.Handler
        // field-ref: com.google.obf.j->c:android.os.Handler
        // field-ref: com.google.obf.j->c:android.os.Handler
        // invoke: com.google.obf.j.g():void
        // invoke: com.google.obf.j.h():void
        // invoke: com.google.obf.j.f():void
        // invoke: android.os.Handler.sendEmptyMessage(int):boolean
        // invoke: android.os.Handler.sendEmptyMessage(int):boolean
        // invoke: android.os.Handler.obtainMessage(int):android.os.Message
        // invoke: android.os.Message.sendToTarget():void
        // invoke: android.os.Handler.obtainMessage(int):android.os.Message
        // invoke: android.os.Message.sendToTarget():void
    }
    private b(com.google.obf.x[]):void {
        // registers=3, insnsUnits=19, instructions=9, tries=0
        // field-ref: com.google.obf.j->k:com.google.obf.x[]
        // field-ref: com.google.obf.j->g:com.google.obf.q[][]
        // invoke: com.google.obf.j.l():void
        // invoke: java.util.Arrays.fill(java.lang.Object[], java.lang.Object):void
        // invoke: com.google.obf.j.a(int):void
        // invoke: com.google.obf.j.e():void
    }
    private c(com.google.obf.x):void {
        // registers=4, insnsUnits=18, instructions=10, tries=1
        // const-string: "Release failed."
        // const-string: "ExoPlayerImplInternal"
        // invoke: com.google.obf.x.z():void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    private d(com.google.obf.x):void {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // invoke: com.google.obf.x.v():int
        // invoke: com.google.obf.x.x():void
    }
    private e():void {
        // registers=15, insnsUnits=203, instructions=116, tries=0
        // type-ref: com.google.obf.q[]
        // field-ref: com.google.obf.j->k:com.google.obf.x[]
        // field-ref: com.google.obf.j->w:long
        // field-ref: com.google.obf.j->k:com.google.obf.x[]
        // field-ref: com.google.obf.j->g:com.google.obf.q[][]
        // field-ref: com.google.obf.j->h:int[]
        // field-ref: com.google.obf.j->v:long
        // field-ref: com.google.obf.j->w:long
        // field-ref: com.google.obf.j->q:int
        // field-ref: com.google.obf.j->q:int
        // field-ref: com.google.obf.j->c:android.os.Handler
        // field-ref: com.google.obf.j->q:int
        // field-ref: com.google.obf.j->g:com.google.obf.q[][]
        // field-ref: com.google.obf.j->o:boolean
        // field-ref: com.google.obf.j->q:int
        // field-ref: com.google.obf.j->a:android.os.Handler
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: com.google.obf.x.v():int
        // invoke: com.google.obf.x.f(long):int
        // invoke: com.google.obf.x.s():void
        // invoke: com.google.obf.j.a(int, long, long):void
        // invoke: com.google.obf.x.u():int
        // invoke: com.google.obf.x.b(int):com.google.obf.q
        // invoke: com.google.obf.x.r():long
        // invoke: java.lang.Math.max(long, long):long
        // invoke: com.google.obf.j.a(com.google.obf.x, int, boolean):void
        // invoke: com.google.obf.x.e():boolean
        // invoke: com.google.obf.j.a(com.google.obf.x):boolean
        // invoke: android.os.Handler.obtainMessage(int, int, int, java.lang.Object):android.os.Message
        // invoke: android.os.Message.sendToTarget():void
        // invoke: com.google.obf.j.f():void
        // invoke: android.os.Handler.sendEmptyMessage(int):boolean
    }
    private e(com.google.obf.x):void {
        // registers=4, insnsUnits=23, instructions=12, tries=0
        // field-ref: com.google.obf.j->l:com.google.obf.x
        // field-ref: com.google.obf.j->m:com.google.obf.k
        // field-ref: com.google.obf.j->l:com.google.obf.x
        // invoke: com.google.obf.j.d(com.google.obf.x):void
        // invoke: com.google.obf.x.v():int
        // invoke: com.google.obf.x.y():void
    }
    private f():void {
        // registers=3, insnsUnits=31, instructions=16, tries=0
        // type-ref: com.google.obf.x
        // field-ref: com.google.obf.j->p:boolean
        // field-ref: com.google.obf.j->d:com.google.obf.w
        // field-ref: com.google.obf.j->f:java.util.List
        // field-ref: com.google.obf.j->f:java.util.List
        // invoke: com.google.obf.w.b():void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.google.obf.x.w():void
    }
    private g():void {
        // registers=3, insnsUnits=29, instructions=15, tries=0
        // type-ref: com.google.obf.x
        // field-ref: com.google.obf.j->d:com.google.obf.w
        // field-ref: com.google.obf.j->f:java.util.List
        // field-ref: com.google.obf.j->f:java.util.List
        // invoke: com.google.obf.w.c():void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.google.obf.j.d(com.google.obf.x):void
    }
    private h():void {
        // registers=5, insnsUnits=57, instructions=29, tries=0
        // field-ref: com.google.obf.j->m:com.google.obf.k
        // field-ref: com.google.obf.j->f:java.util.List
        // field-ref: com.google.obf.j->l:com.google.obf.x
        // field-ref: com.google.obf.j->l:com.google.obf.x
        // field-ref: com.google.obf.j->m:com.google.obf.k
        // field-ref: com.google.obf.j->w:long
        // field-ref: com.google.obf.j->d:com.google.obf.w
        // field-ref: com.google.obf.j->w:long
        // field-ref: com.google.obf.j->d:com.google.obf.w
        // field-ref: com.google.obf.j->w:long
        // field-ref: com.google.obf.j->u:long
        // invoke: java.util.List.contains(java.lang.Object):boolean
        // invoke: com.google.obf.x.e():boolean
        // invoke: com.google.obf.k.a():long
        // invoke: com.google.obf.w.a(long):void
        // invoke: com.google.obf.w.a():long
        // invoke: android.os.SystemClock.elapsedRealtime():long
    }
    private i():void {
        // registers=18, insnsUnits=236, instructions=122, tries=0
        // const-string: "doSomeWork"
        // type-ref: com.google.obf.x
        // field-ref: com.google.obf.j->v:long
        // field-ref: com.google.obf.j->v:long
        // field-ref: com.google.obf.j->f:java.util.List
        // field-ref: com.google.obf.j->f:java.util.List
        // field-ref: com.google.obf.j->w:long
        // field-ref: com.google.obf.j->u:long
        // field-ref: com.google.obf.j->x:long
        // field-ref: com.google.obf.j->v:long
        // field-ref: com.google.obf.j->v:long
        // field-ref: com.google.obf.j->w:long
        // field-ref: com.google.obf.j->q:int
        // field-ref: com.google.obf.j->o:boolean
        // field-ref: com.google.obf.j->o:boolean
        // field-ref: com.google.obf.j->p:boolean
        // field-ref: com.google.obf.j->a:android.os.Handler
        // field-ref: com.google.obf.j->o:boolean
        // field-ref: com.google.obf.j->q:int
        // field-ref: com.google.obf.j->q:int
        // field-ref: com.google.obf.j->f:java.util.List
        // invoke: com.google.obf.dz.a(java.lang.String):void
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: com.google.obf.j.h():void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.google.obf.x.b(long, long):void
        // invoke: com.google.obf.x.e():boolean
        // invoke: com.google.obf.j.a(com.google.obf.x):boolean
        // invoke: com.google.obf.x.s():void
        // invoke: com.google.obf.x.r():long
        // invoke: com.google.obf.x.q():long
        // invoke: java.lang.Math.min(long, long):long
        // invoke: com.google.obf.j.a(int):void
        // invoke: com.google.obf.j.g():void
        // invoke: com.google.obf.j.a(int):void
        // invoke: com.google.obf.j.f():void
        // invoke: com.google.obf.j.a(int):void
        // invoke: com.google.obf.j.g():void
        // invoke: android.os.Handler.removeMessages(int):void
        // invoke: com.google.obf.j.a(int, long, long):void
        // invoke: java.util.List.isEmpty():boolean
        // invoke: com.google.obf.j.a(int, long, long):void
        // invoke: com.google.obf.dz.a():void
    }
    private j():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: com.google.obf.j.l():void
        // invoke: com.google.obf.j.a(int):void
    }
    private k():void {
        // registers=2, insnsUnits=18, instructions=11, tries=1
        // field-ref: com.google.obf.j->n:boolean
        // invoke: com.google.obf.j.l():void
        // invoke: com.google.obf.j.a(int):void
        // invoke: java.lang.Object.notifyAll():void
    }
    private l():void {
        // registers=4, insnsUnits=54, instructions=28, tries=0
        // field-ref: com.google.obf.j->a:android.os.Handler
        // field-ref: com.google.obf.j->a:android.os.Handler
        // field-ref: com.google.obf.j->p:boolean
        // field-ref: com.google.obf.j->d:com.google.obf.w
        // field-ref: com.google.obf.j->k:com.google.obf.x[]
        // field-ref: com.google.obf.j->k:com.google.obf.x[]
        // field-ref: com.google.obf.j->k:com.google.obf.x[]
        // field-ref: com.google.obf.j->m:com.google.obf.k
        // field-ref: com.google.obf.j->l:com.google.obf.x
        // field-ref: com.google.obf.j->f:java.util.List
        // invoke: android.os.Handler.removeMessages(int):void
        // invoke: android.os.Handler.removeMessages(int):void
        // invoke: com.google.obf.w.c():void
        // invoke: com.google.obf.j.b(com.google.obf.x):void
        // invoke: com.google.obf.j.c(com.google.obf.x):void
        // invoke: java.util.List.clear():void
    }
    public a():long {
        // registers=5, insnsUnits=17, instructions=10, tries=0
        // field-ref: com.google.obf.j->e:java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.google.obf.j->t:long
        // field-ref: com.google.obf.j->w:long
        // invoke: java.util.concurrent.atomic.AtomicInteger.get():int
    }
    public a(long):void {
        // registers=5, insnsUnits=26, instructions=13, tries=0
        // field-ref: com.google.obf.j->t:long
        // field-ref: com.google.obf.j->e:java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.google.obf.j->a:android.os.Handler
        // invoke: java.util.concurrent.atomic.AtomicInteger.incrementAndGet():int
        // invoke: com.google.obf.ea.a(long):int
        // invoke: com.google.obf.ea.b(long):int
        // invoke: android.os.Handler.obtainMessage(int, int, int):android.os.Message
        // invoke: android.os.Message.sendToTarget():void
    }
    public a(com.google.obf.h$a, int, java.lang.Object):void {
        // registers=6, insnsUnits=23, instructions=12, tries=0
        // field-ref: com.google.obf.j->r:int
        // field-ref: com.google.obf.j->r:int
        // field-ref: com.google.obf.j->a:android.os.Handler
        // invoke: android.util.Pair.create(java.lang.Object, java.lang.Object):android.util.Pair
        // invoke: android.os.Handler.obtainMessage(int, int, int, java.lang.Object):android.os.Message
        // invoke: android.os.Message.sendToTarget():void
    }
    public a(boolean):void {
        // registers=5, insnsUnits=12, instructions=7, tries=0
        // field-ref: com.google.obf.j->a:android.os.Handler
        // invoke: android.os.Handler.obtainMessage(int, int, int):android.os.Message
        // invoke: android.os.Message.sendToTarget():void
    }
    public a(com.google.obf.x[]):void {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.obf.j->a:android.os.Handler
        // invoke: android.os.Handler.obtainMessage(int, java.lang.Object):android.os.Message
        // invoke: android.os.Message.sendToTarget():void
    }
    public b():long {
        // registers=6, insnsUnits=16, instructions=9, tries=0
        // field-ref: com.google.obf.j->v:long
        // field-ref: com.google.obf.j->v:long
    }
    public b(com.google.obf.h$a, int, java.lang.Object):void {
        // registers=8, insnsUnits=81, instructions=43, tries=4
        // const-string: "ExoPlayerImplInternal"
        // const-string: "Sent message("
        // const-string: ") after release. Message ignored."
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.obf.j->n:boolean
        // field-ref: com.google.obf.j->r:int
        // field-ref: com.google.obf.j->r:int
        // field-ref: com.google.obf.j->a:android.os.Handler
        // field-ref: com.google.obf.j->s:int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.util.Pair.create(java.lang.Object, java.lang.Object):android.util.Pair
        // invoke: android.os.Handler.obtainMessage(int, int, int, java.lang.Object):android.os.Message
        // invoke: android.os.Message.sendToTarget():void
        // invoke: java.lang.Object.wait():void
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.Thread.interrupt():void
    }
    public c():void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.obf.j->a:android.os.Handler
        // invoke: android.os.Handler.sendEmptyMessage(int):boolean
    }
    public d():void {
        // registers=3, insnsUnits=41, instructions=25, tries=4
        // field-ref: com.google.obf.j->n:boolean
        // field-ref: com.google.obf.j->a:android.os.Handler
        // field-ref: com.google.obf.j->n:boolean
        // field-ref: com.google.obf.j->b:android.os.HandlerThread
        // invoke: android.os.Handler.sendEmptyMessage(int):boolean
        // invoke: java.lang.Object.wait():void
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.Thread.interrupt():void
        // invoke: android.os.HandlerThread.quit():boolean
    }
    public handleMessage(android.os.Message):boolean {
        // registers=7, insnsUnits=138, instructions=59, tries=1
        // const-string: "ExoPlayerImplInternal"
        // const-string: "Internal runtime error."
        // const-string: "Internal track renderer error."
        // type-ref: com.google.obf.x[]
        // type-ref: com.google.obf.g
        // field-ref: android.os.Message->what:int
        // field-ref: android.os.Message->arg1:int
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: android.os.Message->arg1:int
        // field-ref: android.os.Message->arg2:int
        // field-ref: android.os.Message->arg1:int
        // field-ref: android.os.Message->arg2:int
        // field-ref: android.os.Message->arg1:int
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: com.google.obf.j->c:android.os.Handler
        // field-ref: com.google.obf.j->c:android.os.Handler
        // invoke: com.google.obf.j.a(int, java.lang.Object):void
        // invoke: com.google.obf.j.a(int, int):void
        // invoke: com.google.obf.j.i():void
        // invoke: com.google.obf.ea.b(int, int):long
        // invoke: com.google.obf.j.b(long):void
        // invoke: com.google.obf.j.k():void
        // invoke: com.google.obf.j.j():void
        // invoke: com.google.obf.j.b(boolean):void
        // invoke: com.google.obf.j.e():void
        // invoke: com.google.obf.j.b(com.google.obf.x[]):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: com.google.obf.g.<init>(java.lang.Throwable, boolean):void
        // invoke: android.os.Handler.obtainMessage(int, java.lang.Object):android.os.Message
        // invoke: android.os.Message.sendToTarget():void
        // invoke: com.google.obf.j.j():void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: android.os.Handler.obtainMessage(int, java.lang.Object):android.os.Message
        // invoke: android.os.Message.sendToTarget():void
        // invoke: com.google.obf.j.j():void
    }
}
