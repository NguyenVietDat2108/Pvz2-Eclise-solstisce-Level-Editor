package com.google.android.gms.common.api.internal;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public final class zzd extends androidx.fragment.app.Fragment implements com.google.android.gms.common.api.internal.LifecycleFragment {
    private static final java.util.WeakHashMap zza;
    private final java.util.Map zzb;
    private int zzc;
    private android.os.Bundle zzd;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.util.WeakHashMap
        // field-ref: com.google.android.gms.common.api.internal.zzd->zza:java.util.WeakHashMap
        // invoke: java.util.WeakHashMap.<init>():void
    }
    public <init>():void {
        // registers=2, insnsUnits=18, instructions=9, tries=0
        // type-ref: androidx.collection.ArrayMap
        // field-ref: com.google.android.gms.common.api.internal.zzd->zzb:java.util.Map
        // field-ref: com.google.android.gms.common.api.internal.zzd->zzc:int
        // invoke: androidx.fragment.app.Fragment.<init>():void
        // invoke: androidx.collection.ArrayMap.<init>():void
        // invoke: java.util.Collections.synchronizedMap(java.util.Map):java.util.Map
    }
    public static zza(androidx.fragment.app.FragmentActivity):com.google.android.gms.common.api.internal.zzd {
        // registers=5, insnsUnits=78, instructions=39, tries=1
        // const-string: "SupportLifecycleFragmentImpl"
        // const-string: "Fragment with tag SupportLifecycleFragmentImpl is not a SupportLifecycleFragmentImpl"
        // type-ref: java.lang.ref.WeakReference
        // type-ref: com.google.android.gms.common.api.internal.zzd
        // type-ref: com.google.android.gms.common.api.internal.zzd
        // type-ref: com.google.android.gms.common.api.internal.zzd
        // type-ref: java.lang.ref.WeakReference
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.gms.common.api.internal.zzd->zza:java.util.WeakHashMap
        // invoke: java.util.WeakHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: androidx.fragment.app.FragmentActivity.getSupportFragmentManager():androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.findFragmentByTag(java.lang.String):androidx.fragment.app.Fragment
        // invoke: com.google.android.gms.common.api.internal.zzd.isRemoving():boolean
        // invoke: com.google.android.gms.common.api.internal.zzd.<init>():void
        // invoke: androidx.fragment.app.FragmentActivity.getSupportFragmentManager():androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.beginTransaction():androidx.fragment.app.FragmentTransaction
        // invoke: androidx.fragment.app.FragmentTransaction.add(androidx.fragment.app.Fragment, java.lang.String):androidx.fragment.app.FragmentTransaction
        // invoke: androidx.fragment.app.FragmentTransaction.commitAllowingStateLoss():int
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
        // invoke: java.util.WeakHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String, java.lang.Throwable):void
    }
    static zzb(com.google.android.gms.common.api.internal.zzd):int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zzd->zzc:int
    }
    static zzc(com.google.android.gms.common.api.internal.zzd):android.os.Bundle {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zzd->zzd:android.os.Bundle
    }
    public final addCallback(java.lang.String, com.google.android.gms.common.api.internal.LifecycleCallback):void {
        // registers=5, insnsUnits=73, instructions=33, tries=0
        // const-string: "LifecycleCallback with tag "
        // const-string: " already added to this fragment."
        // type-ref: com.google.android.gms.internal.common.zzh
        // type-ref: com.google.android.gms.common.api.internal.zzc
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.common.api.internal.zzd->zzb:java.util.Map
        // field-ref: com.google.android.gms.common.api.internal.zzd->zzb:java.util.Map
        // field-ref: com.google.android.gms.common.api.internal.zzd->zzc:int
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: com.google.android.gms.internal.common.zzh.<init>(android.os.Looper):void
        // invoke: com.google.android.gms.common.api.internal.zzc.<init>(com.google.android.gms.common.api.internal.zzd, com.google.android.gms.common.api.internal.LifecycleCallback, java.lang.String):void
        // invoke: com.google.android.gms.internal.common.zzh.post(java.lang.Runnable):boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public final dump(java.lang.String, java.io.FileDescriptor, java.io.PrintWriter, java.lang.String[]):void {
        // registers=7, insnsUnits=30, instructions=15, tries=0
        // type-ref: com.google.android.gms.common.api.internal.LifecycleCallback
        // field-ref: com.google.android.gms.common.api.internal.zzd->zzb:java.util.Map
        // invoke: androidx.fragment.app.Fragment.dump(java.lang.String, java.io.FileDescriptor, java.io.PrintWriter, java.lang.String[]):void
        // invoke: java.util.Map.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.common.api.internal.LifecycleCallback.dump(java.lang.String, java.io.FileDescriptor, java.io.PrintWriter, java.lang.String[]):void
    }
    public final getCallbackOrNull(java.lang.String, java.lang.Class):com.google.android.gms.common.api.internal.LifecycleCallback {
        // registers=4, insnsUnits=13, instructions=7, tries=0
        // type-ref: com.google.android.gms.common.api.internal.LifecycleCallback
        // field-ref: com.google.android.gms.common.api.internal.zzd->zzb:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Class.cast(java.lang.Object):java.lang.Object
    }
    public final getLifecycleActivity():android.app.Activity {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.common.api.internal.zzd.getActivity():androidx.fragment.app.FragmentActivity
    }
    public final isCreated():boolean {
        // registers=2, insnsUnits=8, instructions=6, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zzd->zzc:int
    }
    public final isStarted():boolean {
        // registers=3, insnsUnits=9, instructions=7, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zzd->zzc:int
    }
    public final onActivityResult(int, int, android.content.Intent):void {
        // registers=6, insnsUnits=30, instructions=15, tries=0
        // type-ref: com.google.android.gms.common.api.internal.LifecycleCallback
        // field-ref: com.google.android.gms.common.api.internal.zzd->zzb:java.util.Map
        // invoke: androidx.fragment.app.Fragment.onActivityResult(int, int, android.content.Intent):void
        // invoke: java.util.Map.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.common.api.internal.LifecycleCallback.onActivityResult(int, int, android.content.Intent):void
    }
    public final onCreate(android.os.Bundle):void {
        // registers=5, insnsUnits=55, instructions=29, tries=0
        // type-ref: java.util.Map$Entry
        // type-ref: com.google.android.gms.common.api.internal.LifecycleCallback
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.common.api.internal.zzd->zzc:int
        // field-ref: com.google.android.gms.common.api.internal.zzd->zzd:android.os.Bundle
        // field-ref: com.google.android.gms.common.api.internal.zzd->zzb:java.util.Map
        // invoke: androidx.fragment.app.Fragment.onCreate(android.os.Bundle):void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: android.os.Bundle.getBundle(java.lang.String):android.os.Bundle
        // invoke: com.google.android.gms.common.api.internal.LifecycleCallback.onCreate(android.os.Bundle):void
    }
    public final onDestroy():void {
        // registers=3, insnsUnits=33, instructions=17, tries=0
        // type-ref: com.google.android.gms.common.api.internal.LifecycleCallback
        // field-ref: com.google.android.gms.common.api.internal.zzd->zzc:int
        // field-ref: com.google.android.gms.common.api.internal.zzd->zzb:java.util.Map
        // invoke: androidx.fragment.app.Fragment.onDestroy():void
        // invoke: java.util.Map.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.common.api.internal.LifecycleCallback.onDestroy():void
    }
    public final onResume():void {
        // registers=3, insnsUnits=33, instructions=17, tries=0
        // type-ref: com.google.android.gms.common.api.internal.LifecycleCallback
        // field-ref: com.google.android.gms.common.api.internal.zzd->zzc:int
        // field-ref: com.google.android.gms.common.api.internal.zzd->zzb:java.util.Map
        // invoke: androidx.fragment.app.Fragment.onResume():void
        // invoke: java.util.Map.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.common.api.internal.LifecycleCallback.onResume():void
    }
    public final onSaveInstanceState(android.os.Bundle):void {
        // registers=6, insnsUnits=53, instructions=26, tries=0
        // type-ref: java.util.Map$Entry
        // type-ref: android.os.Bundle
        // type-ref: com.google.android.gms.common.api.internal.LifecycleCallback
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.common.api.internal.zzd->zzb:java.util.Map
        // invoke: androidx.fragment.app.Fragment.onSaveInstanceState(android.os.Bundle):void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.os.Bundle.<init>():void
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.google.android.gms.common.api.internal.LifecycleCallback.onSaveInstanceState(android.os.Bundle):void
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: android.os.Bundle.putBundle(java.lang.String, android.os.Bundle):void
    }
    public final onStart():void {
        // registers=3, insnsUnits=33, instructions=17, tries=0
        // type-ref: com.google.android.gms.common.api.internal.LifecycleCallback
        // field-ref: com.google.android.gms.common.api.internal.zzd->zzc:int
        // field-ref: com.google.android.gms.common.api.internal.zzd->zzb:java.util.Map
        // invoke: androidx.fragment.app.Fragment.onStart():void
        // invoke: java.util.Map.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.common.api.internal.LifecycleCallback.onStart():void
    }
    public final onStop():void {
        // registers=3, insnsUnits=33, instructions=17, tries=0
        // type-ref: com.google.android.gms.common.api.internal.LifecycleCallback
        // field-ref: com.google.android.gms.common.api.internal.zzd->zzc:int
        // field-ref: com.google.android.gms.common.api.internal.zzd->zzb:java.util.Map
        // invoke: androidx.fragment.app.Fragment.onStop():void
        // invoke: java.util.Map.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.common.api.internal.LifecycleCallback.onStop():void
    }
}
