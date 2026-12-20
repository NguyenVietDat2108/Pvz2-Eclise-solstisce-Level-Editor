package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public class gi implements com.google.obf.hj$a {
    private final com.google.obf.hj a;
    private java.lang.String b;
    private android.view.View c;
    private com.google.obf.gi$b d;
    private com.google.obf.gi$a e;
    private android.app.Activity f;
    private boolean g;

    public <init>(java.lang.String, com.google.obf.hj, android.view.View):void {
        // registers=6, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.obf.gi$c
        // invoke: com.google.obf.gi$c.<init>(com.google.obf.gi$1):void
        // invoke: com.google.obf.gi.<init>(java.lang.String, com.google.obf.hj, android.view.View, com.google.obf.gi$b):void
    }
    protected <init>(java.lang.String, com.google.obf.hj, android.view.View, com.google.obf.gi$b):void {
        // registers=5, insnsUnits=20, instructions=11, tries=0
        // field-ref: com.google.obf.gi->b:java.lang.String
        // field-ref: com.google.obf.gi->a:com.google.obf.hj
        // field-ref: com.google.obf.gi->c:android.view.View
        // field-ref: com.google.obf.gi->d:com.google.obf.gi$b
        // field-ref: com.google.obf.gi->f:android.app.Activity
        // field-ref: com.google.obf.gi->e:com.google.obf.gi$a
        // field-ref: com.google.obf.gi->g:boolean
        // invoke: java.lang.Object.<init>():void
    }
    static a(com.google.obf.gi):android.app.Activity {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gi->f:android.app.Activity
    }
    static a(com.google.obf.gi, android.app.Activity):android.app.Activity {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gi->f:android.app.Activity
    }
    static b(com.google.obf.gi):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gi->b:java.lang.String
    }
    static c(com.google.obf.gi):com.google.obf.hj {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gi->a:com.google.obf.hj
    }
    static d(com.google.obf.gi):android.app.Application {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.obf.gi.i():android.app.Application
    }
    static e(com.google.obf.gi):com.google.obf.gi$a {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gi->e:com.google.obf.gi$a
    }
    private i():android.app.Application {
        // registers=3, insnsUnits=19, instructions=11, tries=0
        // type-ref: android.app.Application
        // type-ref: android.app.Application
        // field-ref: com.google.obf.gi->c:android.view.View
        // invoke: android.view.View.getContext():android.content.Context
        // invoke: android.content.Context.getApplicationContext():android.content.Context
    }
    public a(java.lang.String, java.lang.String, java.lang.String, java.lang.String):com.google.ads.interactivemedia.v3.impl.data.a {
        // registers=14, insnsUnits=77, instructions=39, tries=0
        // field-ref: com.google.obf.gi->c:android.view.View
        // field-ref: com.google.obf.gi->d:com.google.obf.gi$b
        // invoke: com.google.obf.gi.g():com.google.ads.interactivemedia.v3.impl.data.a$a
        // invoke: com.google.obf.gi.h():com.google.ads.interactivemedia.v3.impl.data.a$a
        // invoke: androidx.core.view.ViewCompat.isAttachedToWindow(android.view.View):boolean
        // invoke: com.google.obf.gi.f():boolean
        // invoke: com.google.obf.gi.e():double
        // invoke: com.google.obf.gi$b.a():long
        // invoke: com.google.ads.interactivemedia.v3.impl.data.a.builder():com.google.ads.interactivemedia.v3.impl.data.a$b
        // invoke: com.google.ads.interactivemedia.v3.impl.data.a$b.queryId(java.lang.String):com.google.ads.interactivemedia.v3.impl.data.a$b
        // invoke: com.google.ads.interactivemedia.v3.impl.data.a$b.eventId(java.lang.String):com.google.ads.interactivemedia.v3.impl.data.a$b
        // invoke: com.google.ads.interactivemedia.v3.impl.data.a$b.vastEvent(java.lang.String):com.google.ads.interactivemedia.v3.impl.data.a$b
        // invoke: com.google.ads.interactivemedia.v3.impl.data.a$b.appState(java.lang.String):com.google.ads.interactivemedia.v3.impl.data.a$b
        // invoke: com.google.ads.interactivemedia.v3.impl.data.a$b.nativeTime(long):com.google.ads.interactivemedia.v3.impl.data.a$b
        // invoke: com.google.ads.interactivemedia.v3.impl.data.a$b.nativeVolume(double):com.google.ads.interactivemedia.v3.impl.data.a$b
        // invoke: com.google.ads.interactivemedia.v3.impl.data.a$b.nativeViewAttached(boolean):com.google.ads.interactivemedia.v3.impl.data.a$b
        // invoke: com.google.ads.interactivemedia.v3.impl.data.a$b.nativeViewHidden(boolean):com.google.ads.interactivemedia.v3.impl.data.a$b
        // invoke: com.google.ads.interactivemedia.v3.impl.data.a$b.nativeViewBounds(com.google.ads.interactivemedia.v3.impl.data.a$a):com.google.ads.interactivemedia.v3.impl.data.a$b
        // invoke: com.google.ads.interactivemedia.v3.impl.data.a$b.nativeViewVisibleBounds(com.google.ads.interactivemedia.v3.impl.data.a$a):com.google.ads.interactivemedia.v3.impl.data.a$b
        // invoke: com.google.ads.interactivemedia.v3.impl.data.a$b.build():com.google.ads.interactivemedia.v3.impl.data.a
    }
    public a():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.obf.gi->a:com.google.obf.hj
        // field-ref: com.google.obf.gi->b:java.lang.String
        // invoke: com.google.obf.hj.a(com.google.obf.hj$a, java.lang.String):void
    }
    public a(java.lang.String, java.lang.String):void {
        // registers=7, insnsUnits=23, instructions=11, tries=0
        // const-string: ""
        // type-ref: com.google.obf.hi
        // field-ref: com.google.obf.gi->a:com.google.obf.hj
        // field-ref: com.google.obf.hi$b->activityMonitor:com.google.obf.hi$b
        // field-ref: com.google.obf.hi$c->viewability:com.google.obf.hi$c
        // field-ref: com.google.obf.gi->b:java.lang.String
        // invoke: com.google.obf.gi.a(java.lang.String, java.lang.String, java.lang.String, java.lang.String):com.google.ads.interactivemedia.v3.impl.data.a
        // invoke: com.google.obf.hi.<init>(com.google.obf.hi$b, com.google.obf.hi$c, java.lang.String, java.lang.Object):void
        // invoke: com.google.obf.hj.b(com.google.obf.hi):void
    }
    public a(java.lang.String, java.lang.String, java.lang.String):void {
        // registers=7, insnsUnits=23, instructions=11, tries=0
        // const-string: ""
        // type-ref: com.google.obf.hi
        // field-ref: com.google.obf.gi->a:com.google.obf.hj
        // field-ref: com.google.obf.hi$b->activityMonitor:com.google.obf.hi$b
        // field-ref: com.google.obf.hi$c->viewability:com.google.obf.hi$c
        // field-ref: com.google.obf.gi->b:java.lang.String
        // invoke: com.google.obf.gi.a(java.lang.String, java.lang.String, java.lang.String, java.lang.String):com.google.ads.interactivemedia.v3.impl.data.a
        // invoke: com.google.obf.hi.<init>(com.google.obf.hi$b, com.google.obf.hi$c, java.lang.String, java.lang.Object):void
        // invoke: com.google.obf.hj.b(com.google.obf.hi):void
    }
    protected a(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gi->g:boolean
    }
    public b():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.obf.gi->a:com.google.obf.hj
        // field-ref: com.google.obf.gi->b:java.lang.String
        // invoke: com.google.obf.hj.b(java.lang.String):void
    }
    public c():void {
        // registers=3, insnsUnits=27, instructions=13, tries=0
        // type-ref: com.google.obf.gi$a
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.google.obf.gi->g:boolean
        // field-ref: com.google.obf.gi->e:com.google.obf.gi$a
        // invoke: com.google.obf.gi.i():android.app.Application
        // invoke: com.google.obf.gi$a.<init>(com.google.obf.gi):void
        // invoke: android.app.Application.registerActivityLifecycleCallbacks(android.app.Application$ActivityLifecycleCallbacks):void
    }
    public d():void {
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.google.obf.gi->e:com.google.obf.gi$a
        // invoke: com.google.obf.gi.i():android.app.Application
        // invoke: android.app.Application.unregisterActivityLifecycleCallbacks(android.app.Application$ActivityLifecycleCallbacks):void
    }
    public e():double {
        // registers=6, insnsUnits=38, instructions=21, tries=0
        // const-string: "audio"
        // type-ref: android.media.AudioManager
        // field-ref: com.google.obf.gi->c:android.view.View
        // invoke: android.view.View.getContext():android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.media.AudioManager.getStreamVolume(int):int
        // invoke: android.media.AudioManager.getStreamMaxVolume(int):int
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Double.isNaN(double):boolean
    }
    public f():boolean {
        // registers=3, insnsUnits=26, instructions=15, tries=0
        // type-ref: android.graphics.Rect
        // field-ref: com.google.obf.gi->c:android.view.View
        // field-ref: com.google.obf.gi->c:android.view.View
        // invoke: android.graphics.Rect.<init>():void
        // invoke: android.view.View.getGlobalVisibleRect(android.graphics.Rect):boolean
        // invoke: android.view.View.isShown():boolean
    }
    public g():com.google.ads.interactivemedia.v3.impl.data.a$a {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.obf.gi->c:android.view.View
        // invoke: com.google.ads.interactivemedia.v3.impl.data.a$a.createFromLocationOnScreen(android.view.View):com.google.ads.interactivemedia.v3.impl.data.a$a
    }
    public h():com.google.ads.interactivemedia.v3.impl.data.a$a {
        // registers=5, insnsUnits=55, instructions=29, tries=0
        // type-ref: android.graphics.Rect
        // field-ref: com.google.obf.gi->c:android.view.View
        // field-ref: com.google.obf.gi->c:android.view.View
        // field-ref: com.google.obf.gi->c:android.view.View
        // field-ref: android.graphics.Rect->left:int
        // field-ref: android.graphics.Rect->top:int
        // invoke: android.graphics.Rect.<init>():void
        // invoke: android.view.View.getGlobalVisibleRect(android.graphics.Rect):boolean
        // invoke: android.view.View.getWindowToken():android.os.IBinder
        // invoke: android.view.View.isShown():boolean
        // invoke: android.graphics.Rect.set(int, int, int, int):void
        // invoke: android.graphics.Rect.height():int
        // invoke: android.graphics.Rect.width():int
        // invoke: com.google.ads.interactivemedia.v3.impl.data.a$a.create(int, int, int, int):com.google.ads.interactivemedia.v3.impl.data.a$a
    }
}
