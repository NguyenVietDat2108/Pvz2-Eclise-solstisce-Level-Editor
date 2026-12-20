package com.google.android.gms.common.api.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
final class zaa extends com.google.android.gms.common.api.internal.LifecycleCallback {
    private java.util.List zaa;

    private <init>(com.google.android.gms.common.api.internal.LifecycleFragment):void {
        // registers=3, insnsUnits=18, instructions=8, tries=0
        // const-string: "LifecycleObserverOnStop"
        // type-ref: java.util.ArrayList
        // field-ref: com.google.android.gms.common.api.internal.zaa->zaa:java.util.List
        // field-ref: com.google.android.gms.common.api.internal.zaa->mLifecycleFragment:com.google.android.gms.common.api.internal.LifecycleFragment
        // invoke: com.google.android.gms.common.api.internal.LifecycleCallback.<init>(com.google.android.gms.common.api.internal.LifecycleFragment):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.google.android.gms.common.api.internal.LifecycleFragment.addCallback(java.lang.String, com.google.android.gms.common.api.internal.LifecycleCallback):void
    }
    static zaa(android.app.Activity):com.google.android.gms.common.api.internal.zaa {
        // registers=4, insnsUnits=27, instructions=16, tries=1
        // const-string: "LifecycleObserverOnStop"
        // type-ref: com.google.android.gms.common.api.internal.zaa
        // type-ref: com.google.android.gms.common.api.internal.zaa
        // type-ref: com.google.android.gms.common.api.internal.zaa
        // invoke: com.google.android.gms.common.api.internal.zaa.getFragment(android.app.Activity):com.google.android.gms.common.api.internal.LifecycleFragment
        // invoke: com.google.android.gms.common.api.internal.LifecycleFragment.getCallbackOrNull(java.lang.String, java.lang.Class):com.google.android.gms.common.api.internal.LifecycleCallback
        // invoke: com.google.android.gms.common.api.internal.zaa.<init>(com.google.android.gms.common.api.internal.LifecycleFragment):void
    }
    static zab(com.google.android.gms.common.api.internal.zaa, java.lang.Runnable):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.common.api.internal.zaa.zac(java.lang.Runnable):void
    }
    private final zac(java.lang.Runnable):void {
        // registers=3, insnsUnits=11, instructions=8, tries=1
        // field-ref: com.google.android.gms.common.api.internal.zaa->zaa:java.util.List
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public final onStop():void {
        // registers=3, insnsUnits=37, instructions=22, tries=2
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.Runnable
        // field-ref: com.google.android.gms.common.api.internal.zaa->zaa:java.util.List
        // field-ref: com.google.android.gms.common.api.internal.zaa->zaa:java.util.List
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Runnable.run():void
    }
}
