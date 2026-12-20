package com.ironsource.lifecycle;
// from classes2.dex
public final class d implements android.app.Application$ActivityLifecycleCallbacks {
    static java.util.concurrent.atomic.AtomicBoolean a;
    private static com.ironsource.lifecycle.d k;
    android.os.Handler b;
    int c;
    int d;
    boolean e;
    boolean f;
    int g;
    java.util.List h;
    java.lang.Runnable i;
    private java.lang.String j;
    private com.ironsource.lifecycle.b$a l;

    static <clinit>():void {
        // registers=2, insnsUnits=16, instructions=8, tries=0
        // type-ref: com.ironsource.lifecycle.d
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.ironsource.lifecycle.d->k:com.ironsource.lifecycle.d
        // field-ref: com.ironsource.lifecycle.d->a:java.util.concurrent.atomic.AtomicBoolean
        // invoke: com.ironsource.lifecycle.d.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>(boolean):void
    }
    public <init>():void {
        // registers=2, insnsUnits=43, instructions=21, tries=0
        // const-string: "IronsourceLifecycleManager"
        // type-ref: java.util.concurrent.CopyOnWriteArrayList
        // type-ref: com.ironsource.lifecycle.d$1
        // type-ref: com.ironsource.lifecycle.d$2
        // field-ref: com.ironsource.lifecycle.d->j:java.lang.String
        // field-ref: com.ironsource.lifecycle.d->c:int
        // field-ref: com.ironsource.lifecycle.d->d:int
        // field-ref: com.ironsource.lifecycle.d->e:boolean
        // field-ref: com.ironsource.lifecycle.d->f:boolean
        // field-ref: com.ironsource.lifecycle.e->a:int
        // field-ref: com.ironsource.lifecycle.d->g:int
        // field-ref: com.ironsource.lifecycle.d->h:java.util.List
        // field-ref: com.ironsource.lifecycle.d->i:java.lang.Runnable
        // field-ref: com.ironsource.lifecycle.d->l:com.ironsource.lifecycle.b$a
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.CopyOnWriteArrayList.<init>():void
        // invoke: com.ironsource.lifecycle.d$1.<init>(com.ironsource.lifecycle.d):void
        // invoke: com.ironsource.lifecycle.d$2.<init>(com.ironsource.lifecycle.d):void
    }
    public static a():com.ironsource.lifecycle.d {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.lifecycle.d->k:com.ironsource.lifecycle.d
    }
    static a(com.ironsource.lifecycle.d):void {
        // registers=3, insnsUnits=28, instructions=15, tries=0
        // field-ref: com.ironsource.lifecycle.d->d:int
        // field-ref: com.ironsource.lifecycle.d->e:boolean
        // field-ref: com.ironsource.lifecycle.d->h:java.util.List
        // field-ref: com.ironsource.lifecycle.e->d:int
        // field-ref: com.ironsource.lifecycle.d->g:int
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
    }
    static b(com.ironsource.lifecycle.d):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ironsource.lifecycle.d.c():void
    }
    private c():void {
        // registers=3, insnsUnits=38, instructions=20, tries=0
        // type-ref: com.ironsource.lifecycle.c
        // field-ref: com.ironsource.lifecycle.d->c:int
        // field-ref: com.ironsource.lifecycle.d->e:boolean
        // field-ref: com.ironsource.lifecycle.d->h:java.util.List
        // field-ref: com.ironsource.lifecycle.d->f:boolean
        // field-ref: com.ironsource.lifecycle.e->e:int
        // field-ref: com.ironsource.lifecycle.d->g:int
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ironsource.lifecycle.c.b():void
    }
    public final a(com.ironsource.lifecycle.c):void {
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // field-ref: com.ironsource.lifecycle.d->h:java.util.List
        // field-ref: com.ironsource.lifecycle.d->h:java.util.List
        // invoke: com.ironsource.lifecycle.IronsourceLifecycleProvider.a():boolean
        // invoke: java.util.List.contains(java.lang.Object):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public final b():boolean {
        // registers=3, insnsUnits=10, instructions=7, tries=0
        // field-ref: com.ironsource.lifecycle.d->g:int
        // field-ref: com.ironsource.lifecycle.e->e:int
    }
    public final onActivityCreated(android.app.Activity, android.os.Bundle):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.ironsource.lifecycle.d->l:com.ironsource.lifecycle.b$a
        // field-ref: com.ironsource.lifecycle.b->a:com.ironsource.lifecycle.b$a
        // invoke: com.ironsource.lifecycle.b.b(android.app.Activity):void
        // invoke: com.ironsource.lifecycle.b.a(android.app.Activity):com.ironsource.lifecycle.b
    }
    public final onActivityDestroyed(android.app.Activity):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public final onActivityPaused(android.app.Activity):void {
        // registers=5, insnsUnits=18, instructions=9, tries=0
        // field-ref: com.ironsource.lifecycle.d->d:int
        // field-ref: com.ironsource.lifecycle.d->d:int
        // field-ref: com.ironsource.lifecycle.d->b:android.os.Handler
        // field-ref: com.ironsource.lifecycle.d->i:java.lang.Runnable
        // invoke: android.os.Handler.postDelayed(java.lang.Runnable, long):boolean
    }
    public final onActivityResumed(android.app.Activity):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public final onActivitySaveInstanceState(android.app.Activity, android.os.Bundle):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public final onActivityStarted(android.app.Activity):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public final onActivityStopped(android.app.Activity):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.ironsource.lifecycle.d->c:int
        // field-ref: com.ironsource.lifecycle.d->c:int
        // invoke: com.ironsource.lifecycle.d.c():void
    }
}
