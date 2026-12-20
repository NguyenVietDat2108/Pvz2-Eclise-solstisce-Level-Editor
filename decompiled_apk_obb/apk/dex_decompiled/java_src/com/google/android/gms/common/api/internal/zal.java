package com.google.android.gms.common.api.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public final class zal {
    private final androidx.collection.ArrayMap zaa;
    private final androidx.collection.ArrayMap zab;
    private final com.google.android.gms.tasks.TaskCompletionSource zac;
    private int zad;
    private boolean zae;

    public <init>(java.lang.Iterable):void {
        // registers=5, insnsUnits=67, instructions=33, tries=0
        // type-ref: androidx.collection.ArrayMap
        // type-ref: com.google.android.gms.tasks.TaskCompletionSource
        // type-ref: androidx.collection.ArrayMap
        // type-ref: com.google.android.gms.common.api.HasApiKey
        // field-ref: com.google.android.gms.common.api.internal.zal->zab:androidx.collection.ArrayMap
        // field-ref: com.google.android.gms.common.api.internal.zal->zac:com.google.android.gms.tasks.TaskCompletionSource
        // field-ref: com.google.android.gms.common.api.internal.zal->zae:boolean
        // field-ref: com.google.android.gms.common.api.internal.zal->zaa:androidx.collection.ArrayMap
        // field-ref: com.google.android.gms.common.api.internal.zal->zaa:androidx.collection.ArrayMap
        // field-ref: com.google.android.gms.common.api.internal.zal->zaa:androidx.collection.ArrayMap
        // field-ref: com.google.android.gms.common.api.internal.zal->zad:int
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.collection.ArrayMap.<init>():void
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.<init>():void
        // invoke: androidx.collection.ArrayMap.<init>():void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.common.api.HasApiKey.getApiKey():com.google.android.gms.common.api.internal.ApiKey
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.collection.ArrayMap.keySet():java.util.Set
        // invoke: java.util.Set.size():int
    }
    public final zaa():java.util.Set {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zal->zaa:androidx.collection.ArrayMap
        // invoke: androidx.collection.ArrayMap.keySet():java.util.Set
    }
    public final zab():com.google.android.gms.tasks.Task {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zal->zac:com.google.android.gms.tasks.TaskCompletionSource
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.getTask():com.google.android.gms.tasks.Task
    }
    public final zac(com.google.android.gms.common.api.internal.ApiKey, com.google.android.gms.common.ConnectionResult, java.lang.String):void {
        // registers=5, insnsUnits=54, instructions=26, tries=0
        // type-ref: com.google.android.gms.common.api.AvailabilityException
        // field-ref: com.google.android.gms.common.api.internal.zal->zaa:androidx.collection.ArrayMap
        // field-ref: com.google.android.gms.common.api.internal.zal->zab:androidx.collection.ArrayMap
        // field-ref: com.google.android.gms.common.api.internal.zal->zad:int
        // field-ref: com.google.android.gms.common.api.internal.zal->zad:int
        // field-ref: com.google.android.gms.common.api.internal.zal->zae:boolean
        // field-ref: com.google.android.gms.common.api.internal.zal->zad:int
        // field-ref: com.google.android.gms.common.api.internal.zal->zae:boolean
        // field-ref: com.google.android.gms.common.api.internal.zal->zaa:androidx.collection.ArrayMap
        // field-ref: com.google.android.gms.common.api.internal.zal->zac:com.google.android.gms.tasks.TaskCompletionSource
        // field-ref: com.google.android.gms.common.api.internal.zal->zac:com.google.android.gms.tasks.TaskCompletionSource
        // field-ref: com.google.android.gms.common.api.internal.zal->zab:androidx.collection.ArrayMap
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.ConnectionResult.isSuccess():boolean
        // invoke: com.google.android.gms.common.api.AvailabilityException.<init>(androidx.collection.ArrayMap):void
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.setException(java.lang.Exception):void
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.setResult(java.lang.Object):void
    }
}
