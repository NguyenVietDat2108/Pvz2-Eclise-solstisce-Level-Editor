package com.iab.omid.library.vungle.b;
// from classes2.dex
public class b implements android.app.Application$ActivityLifecycleCallbacks {
    private static com.iab.omid.library.vungle.b.b a;
    private boolean b;
    private boolean c;
    private com.iab.omid.library.vungle.b.b$a d;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.iab.omid.library.vungle.b.b
        // field-ref: com.iab.omid.library.vungle.b.b->a:com.iab.omid.library.vungle.b.b
        // invoke: com.iab.omid.library.vungle.b.b.<init>():void
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static a():com.iab.omid.library.vungle.b.b {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.iab.omid.library.vungle.b.b->a:com.iab.omid.library.vungle.b.b
    }
    private a(boolean):void {
        // registers=3, insnsUnits=23, instructions=11, tries=0
        // field-ref: com.iab.omid.library.vungle.b.b->c:boolean
        // field-ref: com.iab.omid.library.vungle.b.b->c:boolean
        // field-ref: com.iab.omid.library.vungle.b.b->b:boolean
        // field-ref: com.iab.omid.library.vungle.b.b->d:com.iab.omid.library.vungle.b.b$a
        // invoke: com.iab.omid.library.vungle.b.b.e():void
        // invoke: com.iab.omid.library.vungle.b.b$a.a(boolean):void
    }
    private e():void {
        // registers=4, insnsUnits=37, instructions=19, tries=0
        // type-ref: com.iab.omid.library.vungle.adsession.a
        // field-ref: com.iab.omid.library.vungle.b.b->c:boolean
        // invoke: com.iab.omid.library.vungle.b.a.a():com.iab.omid.library.vungle.b.a
        // invoke: com.iab.omid.library.vungle.b.a.b():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.iab.omid.library.vungle.adsession.a.getAdSessionStatePublisher():com.iab.omid.library.vungle.publisher.AdSessionStatePublisher
        // invoke: com.iab.omid.library.vungle.publisher.AdSessionStatePublisher.a(boolean):void
    }
    public a(android.content.Context):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: android.app.Application
        // type-ref: android.app.Application
        // invoke: android.app.Application.registerActivityLifecycleCallbacks(android.app.Application$ActivityLifecycleCallbacks):void
    }
    public a(com.iab.omid.library.vungle.b.b$a):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.iab.omid.library.vungle.b.b->d:com.iab.omid.library.vungle.b.b$a
    }
    public b():void {
        // registers=2, insnsUnits=10, instructions=6, tries=0
        // field-ref: com.iab.omid.library.vungle.b.b->b:boolean
        // field-ref: com.iab.omid.library.vungle.b.b->c:boolean
        // invoke: com.iab.omid.library.vungle.b.b.e():void
    }
    public c():void {
        // registers=2, insnsUnits=9, instructions=6, tries=0
        // field-ref: com.iab.omid.library.vungle.b.b->b:boolean
        // field-ref: com.iab.omid.library.vungle.b.b->c:boolean
        // field-ref: com.iab.omid.library.vungle.b.b->d:com.iab.omid.library.vungle.b.b$a
    }
    d():android.app.ActivityManager$RunningAppProcessInfo {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // type-ref: android.app.ActivityManager$RunningAppProcessInfo
        // invoke: android.app.ActivityManager$RunningAppProcessInfo.<init>():void
        // invoke: android.app.ActivityManager.getMyMemoryState(android.app.ActivityManager$RunningAppProcessInfo):void
    }
    public onActivityCreated(android.app.Activity, android.os.Bundle):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public onActivityDestroyed(android.app.Activity):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onActivityPaused(android.app.Activity):void {
        // registers=8, insnsUnits=77, instructions=44, tries=0
        // type-ref: com.iab.omid.library.vungle.adsession.a
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.app.ActivityManager$RunningAppProcessInfo->importance:int
        // invoke: com.iab.omid.library.vungle.b.b.d():android.app.ActivityManager$RunningAppProcessInfo
        // invoke: com.iab.omid.library.vungle.b.a.a():com.iab.omid.library.vungle.b.a
        // invoke: com.iab.omid.library.vungle.b.a.c():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.iab.omid.library.vungle.adsession.a.e():boolean
        // invoke: com.iab.omid.library.vungle.adsession.a.d():android.view.View
        // invoke: android.view.View.hasWindowFocus():boolean
        // invoke: com.iab.omid.library.vungle.b.b.a(boolean):void
    }
    public onActivityResumed(android.app.Activity):void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.iab.omid.library.vungle.b.b.a(boolean):void
    }
    public onActivitySaveInstanceState(android.app.Activity, android.os.Bundle):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public onActivityStarted(android.app.Activity):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onActivityStopped(android.app.Activity):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
}
