package com.applovin.impl.sdk;
// from classes.dex
public class a implements android.app.Application$ActivityLifecycleCallbacks {
    private final java.util.List a;
    private java.lang.ref.WeakReference b;
    private java.lang.ref.WeakReference c;

    public <init>(android.content.Context):void {
        // registers=4, insnsUnits=63, instructions=30, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.ref.WeakReference
        // type-ref: java.lang.ref.WeakReference
        // type-ref: android.app.Activity
        // type-ref: android.app.Activity
        // type-ref: java.lang.ref.WeakReference
        // type-ref: android.app.Application
        // field-ref: com.applovin.impl.sdk.a->a:java.util.List
        // field-ref: com.applovin.impl.sdk.a->b:java.lang.ref.WeakReference
        // field-ref: com.applovin.impl.sdk.a->c:java.lang.ref.WeakReference
        // field-ref: com.applovin.impl.sdk.a->b:java.lang.ref.WeakReference
        // field-ref: com.applovin.impl.sdk.a->b:java.lang.ref.WeakReference
        // field-ref: com.applovin.impl.sdk.a->c:java.lang.ref.WeakReference
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.Collections.synchronizedList(java.util.List):java.util.List
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
        // invoke: android.app.Activity.hasWindowFocus():boolean
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: android.app.Application.registerActivityLifecycleCallbacks(android.app.Application$ActivityLifecycleCallbacks):void
    }
    public a():android.app.Activity {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: android.app.Activity
        // field-ref: com.applovin.impl.sdk.a->b:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
    }
    public a(com.applovin.impl.sdk.utils.a):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.sdk.a->a:java.util.List
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public b():android.app.Activity {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: android.app.Activity
        // field-ref: com.applovin.impl.sdk.a->c:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
    }
    public b(com.applovin.impl.sdk.utils.a):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.sdk.a->a:java.util.List
        // invoke: java.util.List.remove(java.lang.Object):boolean
    }
    public onActivityCreated(android.app.Activity, android.os.Bundle):void {
        // registers=5, insnsUnits=28, instructions=14, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: com.applovin.impl.sdk.utils.a
        // field-ref: com.applovin.impl.sdk.a->a:java.util.List
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.a.onActivityCreated(android.app.Activity, android.os.Bundle):void
    }
    public onActivityDestroyed(android.app.Activity):void {
        // registers=4, insnsUnits=28, instructions=14, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: com.applovin.impl.sdk.utils.a
        // field-ref: com.applovin.impl.sdk.a->a:java.util.List
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.a.onActivityDestroyed(android.app.Activity):void
    }
    public onActivityPaused(android.app.Activity):void {
        // registers=4, insnsUnits=36, instructions=18, tries=0
        // type-ref: java.lang.ref.WeakReference
        // type-ref: java.util.ArrayList
        // type-ref: com.applovin.impl.sdk.utils.a
        // field-ref: com.applovin.impl.sdk.a->c:java.lang.ref.WeakReference
        // field-ref: com.applovin.impl.sdk.a->a:java.util.List
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.a.onActivityPaused(android.app.Activity):void
    }
    public onActivityResumed(android.app.Activity):void {
        // registers=4, insnsUnits=37, instructions=18, tries=0
        // type-ref: java.lang.ref.WeakReference
        // type-ref: java.util.ArrayList
        // type-ref: com.applovin.impl.sdk.utils.a
        // field-ref: com.applovin.impl.sdk.a->b:java.lang.ref.WeakReference
        // field-ref: com.applovin.impl.sdk.a->c:java.lang.ref.WeakReference
        // field-ref: com.applovin.impl.sdk.a->a:java.util.List
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.a.onActivityResumed(android.app.Activity):void
    }
    public onActivitySaveInstanceState(android.app.Activity, android.os.Bundle):void {
        // registers=5, insnsUnits=28, instructions=14, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: com.applovin.impl.sdk.utils.a
        // field-ref: com.applovin.impl.sdk.a->a:java.util.List
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.a.onActivitySaveInstanceState(android.app.Activity, android.os.Bundle):void
    }
    public onActivityStarted(android.app.Activity):void {
        // registers=4, insnsUnits=28, instructions=14, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: com.applovin.impl.sdk.utils.a
        // field-ref: com.applovin.impl.sdk.a->a:java.util.List
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.a.onActivityStarted(android.app.Activity):void
    }
    public onActivityStopped(android.app.Activity):void {
        // registers=4, insnsUnits=28, instructions=14, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: com.applovin.impl.sdk.utils.a
        // field-ref: com.applovin.impl.sdk.a->a:java.util.List
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.a.onActivityStopped(android.app.Activity):void
    }
}
