package com.google.android.gms.common.api.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public final class zaaa {
    private final java.util.Map zaa;
    private final java.util.Map zab;

    public <init>():void {
        // registers=2, insnsUnits=26, instructions=12, tries=0
        // type-ref: java.util.WeakHashMap
        // type-ref: java.util.WeakHashMap
        // field-ref: com.google.android.gms.common.api.internal.zaaa->zaa:java.util.Map
        // field-ref: com.google.android.gms.common.api.internal.zaaa->zab:java.util.Map
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.WeakHashMap.<init>():void
        // invoke: java.util.Collections.synchronizedMap(java.util.Map):java.util.Map
        // invoke: java.util.WeakHashMap.<init>():void
        // invoke: java.util.Collections.synchronizedMap(java.util.Map):java.util.Map
    }
    static zaf(com.google.android.gms.common.api.internal.zaaa):java.util.Map {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zaaa->zaa:java.util.Map
    }
    static zag(com.google.android.gms.common.api.internal.zaaa):java.util.Map {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zaaa->zab:java.util.Map
    }
    private final zah(boolean, com.google.android.gms.common.api.Status):void {
        // registers=7, insnsUnits=124, instructions=67, tries=4
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.Boolean
        // type-ref: com.google.android.gms.common.api.internal.BasePendingResult
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.Boolean
        // type-ref: com.google.android.gms.tasks.TaskCompletionSource
        // type-ref: com.google.android.gms.common.api.ApiException
        // field-ref: com.google.android.gms.common.api.internal.zaaa->zaa:java.util.Map
        // field-ref: com.google.android.gms.common.api.internal.zaaa->zaa:java.util.Map
        // field-ref: com.google.android.gms.common.api.internal.zaaa->zab:java.util.Map
        // field-ref: com.google.android.gms.common.api.internal.zaaa->zab:java.util.Map
        // invoke: java.util.HashMap.<init>(java.util.Map):void
        // invoke: java.util.HashMap.<init>(java.util.Map):void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult.forceFailureUnlessReady(com.google.android.gms.common.api.Status):void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: com.google.android.gms.common.api.ApiException.<init>(com.google.android.gms.common.api.Status):void
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.trySetException(java.lang.Exception):boolean
    }
    final zaa(com.google.android.gms.common.api.internal.BasePendingResult, boolean):void {
        // registers=4, insnsUnits=18, instructions=8, tries=0
        // type-ref: com.google.android.gms.common.api.internal.zay
        // field-ref: com.google.android.gms.common.api.internal.zaaa->zaa:java.util.Map
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.api.internal.zay.<init>(com.google.android.gms.common.api.internal.zaaa, com.google.android.gms.common.api.internal.BasePendingResult):void
        // invoke: com.google.android.gms.common.api.PendingResult.addStatusListener(com.google.android.gms.common.api.PendingResult$StatusListener):void
    }
    final zab(com.google.android.gms.tasks.TaskCompletionSource, boolean):void {
        // registers=4, insnsUnits=22, instructions=10, tries=0
        // type-ref: com.google.android.gms.common.api.internal.zaz
        // field-ref: com.google.android.gms.common.api.internal.zaaa->zab:java.util.Map
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.getTask():com.google.android.gms.tasks.Task
        // invoke: com.google.android.gms.common.api.internal.zaz.<init>(com.google.android.gms.common.api.internal.zaaa, com.google.android.gms.tasks.TaskCompletionSource):void
        // invoke: com.google.android.gms.tasks.Task.addOnCompleteListener(com.google.android.gms.tasks.OnCompleteListener):com.google.android.gms.tasks.Task
    }
    final zac():boolean {
        // registers=2, insnsUnits=21, instructions=13, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zaaa->zaa:java.util.Map
        // field-ref: com.google.android.gms.common.api.internal.zaaa->zab:java.util.Map
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: java.util.Map.isEmpty():boolean
    }
    public final zad():void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.common.api.internal.GoogleApiManager->zaa:com.google.android.gms.common.api.Status
        // invoke: com.google.android.gms.common.api.internal.zaaa.zah(boolean, com.google.android.gms.common.api.Status):void
    }
    final zae(int, java.lang.String):void {
        // registers=6, insnsUnits=49, instructions=23, tries=0
        // const-string: "The connection to Google Play services was lost"
        // const-string: " due to service disconnection."
        // const-string: " due to dead object exception."
        // const-string: " Last reason for disconnect: "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.gms.common.api.Status
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.common.api.Status.<init>(int, java.lang.String):void
        // invoke: com.google.android.gms.common.api.internal.zaaa.zah(boolean, com.google.android.gms.common.api.Status):void
    }
}
