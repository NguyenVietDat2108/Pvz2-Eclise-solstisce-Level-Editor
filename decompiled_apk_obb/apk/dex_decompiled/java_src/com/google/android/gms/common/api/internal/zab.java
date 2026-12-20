package com.google.android.gms.common.api.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public final class zab extends com.google.android.gms.common.api.internal.ActivityLifecycleObserver {
    private final java.lang.ref.WeakReference zaa;

    <init>(com.google.android.gms.common.api.internal.zaa):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.lang.ref.WeakReference
        // field-ref: com.google.android.gms.common.api.internal.zab->zaa:java.lang.ref.WeakReference
        // invoke: com.google.android.gms.common.api.internal.ActivityLifecycleObserver.<init>():void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
    }
    public final onStopCallOnce(java.lang.Runnable):com.google.android.gms.common.api.internal.ActivityLifecycleObserver {
        // registers=3, insnsUnits=22, instructions=11, tries=0
        // const-string: "The target activity has already been GC'd"
        // type-ref: com.google.android.gms.common.api.internal.zaa
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.gms.common.api.internal.zab->zaa:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.google.android.gms.common.api.internal.zaa.zab(com.google.android.gms.common.api.internal.zaa, java.lang.Runnable):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
}
