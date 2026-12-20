package com.google.android.gms.common.api.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public abstract class ActivityLifecycleObserver {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static final of(android.app.Activity):com.google.android.gms.common.api.internal.ActivityLifecycleObserver {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.common.api.internal.zab
        // invoke: com.google.android.gms.common.api.internal.zaa.zaa(android.app.Activity):com.google.android.gms.common.api.internal.zaa
        // invoke: com.google.android.gms.common.api.internal.zab.<init>(com.google.android.gms.common.api.internal.zaa):void
    }
    public abstract onStopCallOnce(java.lang.Runnable):com.google.android.gms.common.api.internal.ActivityLifecycleObserver {
    }
}
