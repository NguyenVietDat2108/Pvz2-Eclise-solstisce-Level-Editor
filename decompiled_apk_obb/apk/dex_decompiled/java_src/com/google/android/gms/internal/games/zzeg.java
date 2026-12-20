package com.google.android.gms.internal.games;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes2.dex
public abstract class zzeg {
    private final java.lang.Object zzlh;
    private android.os.Handler zzli;
    private boolean zzlj;
    private java.util.HashMap zzlk;
    private int zzll;

    public <init>(android.os.Looper, int):void {
        // registers=3, insnsUnits=29, instructions=13, tries=0
        // type-ref: java.lang.Object
        // type-ref: com.google.android.gms.internal.games.zzen
        // type-ref: java.util.HashMap
        // field-ref: com.google.android.gms.internal.games.zzeg->zzlh:java.lang.Object
        // field-ref: com.google.android.gms.internal.games.zzeg->zzli:android.os.Handler
        // field-ref: com.google.android.gms.internal.games.zzeg->zzlk:java.util.HashMap
        // field-ref: com.google.android.gms.internal.games.zzeg->zzll:int
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.internal.games.zzen.<init>(android.os.Looper):void
        // invoke: java.util.HashMap.<init>():void
    }
    static zza(com.google.android.gms.internal.games.zzeg):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.games.zzeg.zzct():void
    }
    private final zzct():void {
        // registers=3, insnsUnits=14, instructions=10, tries=1
        // field-ref: com.google.android.gms.internal.games.zzeg->zzlh:java.lang.Object
        // field-ref: com.google.android.gms.internal.games.zzeg->zzlj:boolean
        // invoke: com.google.android.gms.internal.games.zzeg.flush():void
    }
    public final flush():void {
        // registers=5, insnsUnits=57, instructions=32, tries=1
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // type-ref: java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.google.android.gms.internal.games.zzeg->zzlh:java.lang.Object
        // field-ref: com.google.android.gms.internal.games.zzeg->zzlk:java.util.HashMap
        // field-ref: com.google.android.gms.internal.games.zzeg->zzlk:java.util.HashMap
        // invoke: java.util.HashMap.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.concurrent.atomic.AtomicInteger.get():int
        // invoke: com.google.android.gms.internal.games.zzeg.zzf(java.lang.String, int):void
        // invoke: java.util.HashMap.clear():void
    }
    protected abstract zzf(java.lang.String, int):void {
    }
    public final zzg(java.lang.String, int):void {
        // registers=8, insnsUnits=51, instructions=27, tries=1
        // type-ref: com.google.android.gms.internal.games.zzej
        // type-ref: java.util.concurrent.atomic.AtomicInteger
        // type-ref: java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.google.android.gms.internal.games.zzeg->zzlh:java.lang.Object
        // field-ref: com.google.android.gms.internal.games.zzeg->zzlj:boolean
        // field-ref: com.google.android.gms.internal.games.zzeg->zzlj:boolean
        // field-ref: com.google.android.gms.internal.games.zzeg->zzli:android.os.Handler
        // field-ref: com.google.android.gms.internal.games.zzeg->zzll:int
        // field-ref: com.google.android.gms.internal.games.zzeg->zzlk:java.util.HashMap
        // field-ref: com.google.android.gms.internal.games.zzeg->zzlk:java.util.HashMap
        // invoke: com.google.android.gms.internal.games.zzej.<init>(com.google.android.gms.internal.games.zzeg):void
        // invoke: android.os.Handler.postDelayed(java.lang.Runnable, long):boolean
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.concurrent.atomic.AtomicInteger.<init>():void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.concurrent.atomic.AtomicInteger.addAndGet(int):int
    }
}
