package com.google.android.gms.tasks;
// SourceFile: com.google.android.gms:play-services-tasks@@17.2.1 from classes2.dex
final class zzv extends com.google.android.gms.common.api.internal.LifecycleCallback {
    private final java.util.List zza;

    private <init>(com.google.android.gms.common.api.internal.LifecycleFragment):void {
        // registers=3, insnsUnits=18, instructions=8, tries=0
        // const-string: "TaskOnStopCallback"
        // type-ref: java.util.ArrayList
        // field-ref: com.google.android.gms.tasks.zzv->zza:java.util.List
        // field-ref: com.google.android.gms.tasks.zzv->mLifecycleFragment:com.google.android.gms.common.api.internal.LifecycleFragment
        // invoke: com.google.android.gms.common.api.internal.LifecycleCallback.<init>(com.google.android.gms.common.api.internal.LifecycleFragment):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.google.android.gms.common.api.internal.LifecycleFragment.addCallback(java.lang.String, com.google.android.gms.common.api.internal.LifecycleCallback):void
    }
    public static zza(android.app.Activity):com.google.android.gms.tasks.zzv {
        // registers=3, insnsUnits=22, instructions=11, tries=0
        // const-string: "TaskOnStopCallback"
        // type-ref: com.google.android.gms.tasks.zzv
        // type-ref: com.google.android.gms.tasks.zzv
        // type-ref: com.google.android.gms.tasks.zzv
        // invoke: com.google.android.gms.tasks.zzv.getFragment(android.app.Activity):com.google.android.gms.common.api.internal.LifecycleFragment
        // invoke: com.google.android.gms.common.api.internal.LifecycleFragment.getCallbackOrNull(java.lang.String, java.lang.Class):com.google.android.gms.common.api.internal.LifecycleCallback
        // invoke: com.google.android.gms.tasks.zzv.<init>(com.google.android.gms.common.api.internal.LifecycleFragment):void
    }
    public final onStop():void {
        // registers=4, insnsUnits=45, instructions=26, tries=1
        // type-ref: java.lang.ref.WeakReference
        // type-ref: com.google.android.gms.tasks.zzq
        // field-ref: com.google.android.gms.tasks.zzv->zza:java.util.List
        // field-ref: com.google.android.gms.tasks.zzv->zza:java.util.List
        // field-ref: com.google.android.gms.tasks.zzv->zza:java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.google.android.gms.tasks.zzq.zzb():void
        // invoke: java.util.List.clear():void
    }
    public final zzb(com.google.android.gms.tasks.zzq):void {
        // registers=5, insnsUnits=18, instructions=11, tries=1
        // type-ref: java.lang.ref.WeakReference
        // field-ref: com.google.android.gms.tasks.zzv->zza:java.util.List
        // field-ref: com.google.android.gms.tasks.zzv->zza:java.util.List
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
}
