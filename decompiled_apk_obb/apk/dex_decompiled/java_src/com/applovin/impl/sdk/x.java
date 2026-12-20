package com.applovin.impl.sdk;
// from classes.dex
public class x {
    private final com.applovin.impl.sdk.k a;
    private final com.applovin.impl.sdk.r b;
    private final java.lang.Object c;
    private final android.graphics.Rect d;
    private final android.os.Handler e;
    private final java.lang.Runnable f;
    private final android.view.ViewTreeObserver$OnPreDrawListener g;
    private final java.lang.ref.WeakReference h;
    private java.lang.ref.WeakReference i;
    private java.lang.ref.WeakReference j;
    private int k;
    private long l;
    private long m;

    public <init>(com.applovin.mediation.ads.MaxAdView, com.applovin.impl.sdk.k, com.applovin.impl.sdk.x$a):void {
        // registers=6, insnsUnits=82, instructions=37, tries=0
        // type-ref: java.lang.Object
        // type-ref: android.graphics.Rect
        // type-ref: java.lang.ref.WeakReference
        // type-ref: java.lang.ref.WeakReference
        // type-ref: android.os.Handler
        // type-ref: java.lang.ref.WeakReference
        // type-ref: java.lang.ref.WeakReference
        // type-ref: com.applovin.impl.sdk.x$1
        // type-ref: com.applovin.impl.sdk.x$2
        // field-ref: com.applovin.impl.sdk.x->c:java.lang.Object
        // field-ref: com.applovin.impl.sdk.x->d:android.graphics.Rect
        // field-ref: com.applovin.impl.sdk.x->i:java.lang.ref.WeakReference
        // field-ref: com.applovin.impl.sdk.x->j:java.lang.ref.WeakReference
        // field-ref: com.applovin.impl.sdk.x->m:long
        // field-ref: com.applovin.impl.sdk.x->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.x->b:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.x->e:android.os.Handler
        // field-ref: com.applovin.impl.sdk.x->h:java.lang.ref.WeakReference
        // field-ref: com.applovin.impl.sdk.x->f:java.lang.Runnable
        // field-ref: com.applovin.impl.sdk.x->g:android.view.ViewTreeObserver$OnPreDrawListener
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Object.<init>():void
        // invoke: android.graphics.Rect.<init>():void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
        // invoke: com.applovin.impl.sdk.x$1.<init>(com.applovin.impl.sdk.x, java.lang.ref.WeakReference):void
        // invoke: com.applovin.impl.sdk.x$2.<init>(com.applovin.impl.sdk.x):void
    }
    static a(com.applovin.impl.sdk.x):java.lang.ref.WeakReference {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.x->h:java.lang.ref.WeakReference
    }
    private a(android.view.View):void {
        // registers=4, insnsUnits=61, instructions=30, tries=0
        // const-string: "VisibilityTracker"
        // const-string: "Unable to set view tree observer due to no root view."
        // const-string: "Unable to set view tree observer since the view tree observer is not alive."
        // type-ref: android.view.View
        // type-ref: java.lang.ref.WeakReference
        // field-ref: com.applovin.impl.sdk.x->h:java.lang.ref.WeakReference
        // field-ref: com.applovin.impl.sdk.x->b:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.x->b:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.x->i:java.lang.ref.WeakReference
        // field-ref: com.applovin.impl.sdk.x->g:android.view.ViewTreeObserver$OnPreDrawListener
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.Utils.getRootView(android.view.View):android.view.View
        // invoke: com.applovin.impl.sdk.utils.Utils.getRootView(android.view.View):android.view.View
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: android.view.View.getViewTreeObserver():android.view.ViewTreeObserver
        // invoke: android.view.ViewTreeObserver.isAlive():boolean
        // invoke: com.applovin.impl.sdk.r.d(java.lang.String, java.lang.String):void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
        // invoke: android.view.ViewTreeObserver.addOnPreDrawListener(android.view.ViewTreeObserver$OnPreDrawListener):void
    }
    private a(android.view.View, android.view.View):boolean {
        // registers=7, insnsUnits=78, instructions=43, tries=0
        // field-ref: com.applovin.impl.sdk.x->d:android.graphics.Rect
        // field-ref: com.applovin.impl.sdk.x->d:android.graphics.Rect
        // field-ref: com.applovin.impl.sdk.x->d:android.graphics.Rect
        // field-ref: com.applovin.impl.sdk.x->k:int
        // invoke: android.view.View.getVisibility():int
        // invoke: android.view.View.getParent():android.view.ViewParent
        // invoke: android.view.View.getWidth():int
        // invoke: android.view.View.getHeight():int
        // invoke: android.view.View.getGlobalVisibleRect(android.graphics.Rect):boolean
        // invoke: android.view.View.getContext():android.content.Context
        // invoke: android.graphics.Rect.width():int
        // invoke: com.applovin.sdk.AppLovinSdkUtils.pxToDp(android.content.Context, int):int
        // invoke: android.view.View.getContext():android.content.Context
        // invoke: android.graphics.Rect.height():int
        // invoke: com.applovin.sdk.AppLovinSdkUtils.pxToDp(android.content.Context, int):int
    }
    static a(com.applovin.impl.sdk.x, android.view.View, android.view.View):boolean {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.impl.sdk.x.b(android.view.View, android.view.View):boolean
    }
    static b(com.applovin.impl.sdk.x):java.lang.ref.WeakReference {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.x->j:java.lang.ref.WeakReference
    }
    private b():void {
        // registers=5, insnsUnits=22, instructions=11, tries=0
        // type-ref: java.lang.Long
        // field-ref: com.applovin.impl.sdk.x->e:android.os.Handler
        // field-ref: com.applovin.impl.sdk.x->f:java.lang.Runnable
        // field-ref: com.applovin.impl.sdk.x->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->bN:com.applovin.impl.sdk.c.b
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Long.longValue():long
        // invoke: android.os.Handler.postDelayed(java.lang.Runnable, long):boolean
    }
    private b(android.view.View, android.view.View):boolean {
        // registers=7, insnsUnits=36, instructions=20, tries=0
        // field-ref: com.applovin.impl.sdk.x->m:long
        // field-ref: com.applovin.impl.sdk.x->m:long
        // field-ref: com.applovin.impl.sdk.x->m:long
        // field-ref: com.applovin.impl.sdk.x->l:long
        // invoke: com.applovin.impl.sdk.x.a(android.view.View, android.view.View):boolean
        // invoke: android.os.SystemClock.uptimeMillis():long
        // invoke: android.os.SystemClock.uptimeMillis():long
    }
    static c(com.applovin.impl.sdk.x):com.applovin.impl.sdk.r {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.x->b:com.applovin.impl.sdk.r
    }
    private c():void {
        // registers=3, insnsUnits=27, instructions=13, tries=0
        // type-ref: android.view.ViewTreeObserver
        // field-ref: com.applovin.impl.sdk.x->i:java.lang.ref.WeakReference
        // field-ref: com.applovin.impl.sdk.x->g:android.view.ViewTreeObserver$OnPreDrawListener
        // field-ref: com.applovin.impl.sdk.x->i:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.view.ViewTreeObserver.isAlive():boolean
        // invoke: android.view.ViewTreeObserver.removeOnPreDrawListener(android.view.ViewTreeObserver$OnPreDrawListener):void
        // invoke: java.lang.ref.WeakReference.clear():void
    }
    static d(com.applovin.impl.sdk.x):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.sdk.x.b():void
    }
    static e(com.applovin.impl.sdk.x):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.sdk.x.c():void
    }
    public a():void {
        // registers=4, insnsUnits=26, instructions=15, tries=1
        // field-ref: com.applovin.impl.sdk.x->c:java.lang.Object
        // field-ref: com.applovin.impl.sdk.x->e:android.os.Handler
        // field-ref: com.applovin.impl.sdk.x->m:long
        // field-ref: com.applovin.impl.sdk.x->j:java.lang.ref.WeakReference
        // invoke: android.os.Handler.removeMessages(int):void
        // invoke: com.applovin.impl.sdk.x.c():void
        // invoke: java.lang.ref.WeakReference.clear():void
    }
    public a(com.applovin.impl.mediation.a.b):void {
        // registers=6, insnsUnits=54, instructions=28, tries=1
        // const-string: "VisibilityTracker"
        // const-string: "Tracking Visibility..."
        // type-ref: java.lang.ref.WeakReference
        // type-ref: android.view.View
        // field-ref: com.applovin.impl.sdk.x->c:java.lang.Object
        // field-ref: com.applovin.impl.sdk.x->b:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.x->j:java.lang.ref.WeakReference
        // field-ref: com.applovin.impl.sdk.x->k:int
        // field-ref: com.applovin.impl.sdk.x->l:long
        // field-ref: com.applovin.impl.sdk.x->j:java.lang.ref.WeakReference
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.x.a():void
        // invoke: com.applovin.impl.mediation.a.b.s():android.view.View
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
        // invoke: com.applovin.impl.mediation.a.b.x():int
        // invoke: com.applovin.impl.mediation.a.b.z():long
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.applovin.impl.sdk.x.a(android.view.View):void
    }
}
