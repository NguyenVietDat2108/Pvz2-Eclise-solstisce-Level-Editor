package com.google.android.gms.common.api.internal;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public final class BackgroundDetector implements android.app.Application$ActivityLifecycleCallbacks, android.content.ComponentCallbacks2 {
    private static final com.google.android.gms.common.api.internal.BackgroundDetector zza;
    private final java.util.concurrent.atomic.AtomicBoolean zzb;
    private final java.util.concurrent.atomic.AtomicBoolean zzc;
    private final java.util.ArrayList zzd;
    private boolean zze;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.common.api.internal.BackgroundDetector
        // field-ref: com.google.android.gms.common.api.internal.BackgroundDetector->zza:com.google.android.gms.common.api.internal.BackgroundDetector
        // invoke: com.google.android.gms.common.api.internal.BackgroundDetector.<init>():void
    }
    private <init>():void {
        // registers=2, insnsUnits=28, instructions=13, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: java.util.ArrayList
        // field-ref: com.google.android.gms.common.api.internal.BackgroundDetector->zzb:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.google.android.gms.common.api.internal.BackgroundDetector->zzc:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.google.android.gms.common.api.internal.BackgroundDetector->zzd:java.util.ArrayList
        // field-ref: com.google.android.gms.common.api.internal.BackgroundDetector->zze:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>():void
        // invoke: java.util.ArrayList.<init>():void
    }
    public static getInstance():com.google.android.gms.common.api.internal.BackgroundDetector {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.BackgroundDetector->zza:com.google.android.gms.common.api.internal.BackgroundDetector
    }
    public static initialize(android.app.Application):void {
        // registers=3, insnsUnits=21, instructions=13, tries=1
        // field-ref: com.google.android.gms.common.api.internal.BackgroundDetector->zza:com.google.android.gms.common.api.internal.BackgroundDetector
        // field-ref: com.google.android.gms.common.api.internal.BackgroundDetector->zze:boolean
        // field-ref: com.google.android.gms.common.api.internal.BackgroundDetector->zze:boolean
        // invoke: android.app.Application.registerActivityLifecycleCallbacks(android.app.Application$ActivityLifecycleCallbacks):void
        // invoke: android.app.Application.registerComponentCallbacks(android.content.ComponentCallbacks):void
    }
    private final zza(boolean):void {
        // registers=5, insnsUnits=32, instructions=20, tries=1
        // type-ref: com.google.android.gms.common.api.internal.BackgroundDetector$BackgroundStateChangeListener
        // field-ref: com.google.android.gms.common.api.internal.BackgroundDetector->zza:com.google.android.gms.common.api.internal.BackgroundDetector
        // field-ref: com.google.android.gms.common.api.internal.BackgroundDetector->zzd:java.util.ArrayList
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.common.api.internal.BackgroundDetector$BackgroundStateChangeListener.onBackgroundStateChanged(boolean):void
    }
    public addListener(com.google.android.gms.common.api.internal.BackgroundDetector$BackgroundStateChangeListener):void {
        // registers=4, insnsUnits=13, instructions=9, tries=1
        // field-ref: com.google.android.gms.common.api.internal.BackgroundDetector->zza:com.google.android.gms.common.api.internal.BackgroundDetector
        // field-ref: com.google.android.gms.common.api.internal.BackgroundDetector->zzd:java.util.ArrayList
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public isInBackground():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.common.api.internal.BackgroundDetector->zzb:java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.get():boolean
    }
    public final onActivityCreated(android.app.Activity, android.os.Bundle):void {
        // registers=5, insnsUnits=19, instructions=10, tries=0
        // field-ref: com.google.android.gms.common.api.internal.BackgroundDetector->zzb:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.google.android.gms.common.api.internal.BackgroundDetector->zzc:java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.compareAndSet(boolean, boolean):boolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
        // invoke: com.google.android.gms.common.api.internal.BackgroundDetector.zza(boolean):void
    }
    public final onActivityDestroyed(android.app.Activity):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public final onActivityPaused(android.app.Activity):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public final onActivityResumed(android.app.Activity):void {
        // registers=5, insnsUnits=19, instructions=10, tries=0
        // field-ref: com.google.android.gms.common.api.internal.BackgroundDetector->zzb:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.google.android.gms.common.api.internal.BackgroundDetector->zzc:java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.compareAndSet(boolean, boolean):boolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
        // invoke: com.google.android.gms.common.api.internal.BackgroundDetector.zza(boolean):void
    }
    public final onActivitySaveInstanceState(android.app.Activity, android.os.Bundle):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public final onActivityStarted(android.app.Activity):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public final onActivityStopped(android.app.Activity):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public final onConfigurationChanged(android.content.res.Configuration):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public final onLowMemory():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final onTrimMemory(int):void {
        // registers=4, insnsUnits=23, instructions=12, tries=0
        // field-ref: com.google.android.gms.common.api.internal.BackgroundDetector->zzb:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.google.android.gms.common.api.internal.BackgroundDetector->zzc:java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.compareAndSet(boolean, boolean):boolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
        // invoke: com.google.android.gms.common.api.internal.BackgroundDetector.zza(boolean):void
    }
    public readCurrentStateIfPossible(boolean):boolean {
        // registers=4, insnsUnits=49, instructions=25, tries=0
        // type-ref: android.app.ActivityManager$RunningAppProcessInfo
        // field-ref: com.google.android.gms.common.api.internal.BackgroundDetector->zzc:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.google.android.gms.common.api.internal.BackgroundDetector->zzc:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: android.app.ActivityManager$RunningAppProcessInfo->importance:int
        // field-ref: com.google.android.gms.common.api.internal.BackgroundDetector->zzb:java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.get():boolean
        // invoke: com.google.android.gms.common.util.PlatformVersion.isAtLeastJellyBean():boolean
        // invoke: android.app.ActivityManager$RunningAppProcessInfo.<init>():void
        // invoke: android.app.ActivityManager.getMyMemoryState(android.app.ActivityManager$RunningAppProcessInfo):void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.getAndSet(boolean):boolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
        // invoke: com.google.android.gms.common.api.internal.BackgroundDetector.isInBackground():boolean
    }
}
