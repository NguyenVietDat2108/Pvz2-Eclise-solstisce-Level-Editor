package com.google.android.gms.common.api;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public class AvailabilityException extends java.lang.Exception {
    private final androidx.collection.ArrayMap zaa;

    public <init>(androidx.collection.ArrayMap):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.common.api.AvailabilityException->zaa:androidx.collection.ArrayMap
        // invoke: java.lang.Exception.<init>():void
    }
    public getConnectionResult(com.google.android.gms.common.api.GoogleApi):com.google.android.gms.common.ConnectionResult {
        // registers=6, insnsUnits=69, instructions=34, tries=0
        // const-string: "The given API ("
        // const-string: ") was not part of the availability request."
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.gms.common.ConnectionResult
        // type-ref: com.google.android.gms.common.ConnectionResult
        // field-ref: com.google.android.gms.common.api.AvailabilityException->zaa:androidx.collection.ArrayMap
        // field-ref: com.google.android.gms.common.api.AvailabilityException->zaa:androidx.collection.ArrayMap
        // invoke: com.google.android.gms.common.api.GoogleApi.getApiKey():com.google.android.gms.common.api.internal.ApiKey
        // invoke: androidx.collection.ArrayMap.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.api.internal.ApiKey.zab():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean, java.lang.Object):void
        // invoke: androidx.collection.ArrayMap.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
    }
    public getConnectionResult(com.google.android.gms.common.api.HasApiKey):com.google.android.gms.common.ConnectionResult {
        // registers=6, insnsUnits=69, instructions=34, tries=0
        // const-string: "The given API ("
        // const-string: ") was not part of the availability request."
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.gms.common.ConnectionResult
        // type-ref: com.google.android.gms.common.ConnectionResult
        // field-ref: com.google.android.gms.common.api.AvailabilityException->zaa:androidx.collection.ArrayMap
        // field-ref: com.google.android.gms.common.api.AvailabilityException->zaa:androidx.collection.ArrayMap
        // invoke: com.google.android.gms.common.api.HasApiKey.getApiKey():com.google.android.gms.common.api.internal.ApiKey
        // invoke: androidx.collection.ArrayMap.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.api.internal.ApiKey.zab():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean, java.lang.Object):void
        // invoke: androidx.collection.ArrayMap.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
    }
    public getMessage():java.lang.String {
        // registers=10, insnsUnits=132, instructions=65, tries=0
        // const-string: ": "
        // const-string: "None of the queried APIs are available. "
        // const-string: "Some of the queried APIs are unavailable. "
        // const-string: "; "
        // type-ref: java.util.ArrayList
        // type-ref: com.google.android.gms.common.api.internal.ApiKey
        // type-ref: com.google.android.gms.common.ConnectionResult
        // type-ref: com.google.android.gms.common.ConnectionResult
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.common.api.AvailabilityException->zaa:androidx.collection.ArrayMap
        // field-ref: com.google.android.gms.common.api.AvailabilityException->zaa:androidx.collection.ArrayMap
        // invoke: java.util.ArrayList.<init>():void
        // invoke: androidx.collection.ArrayMap.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.collection.ArrayMap.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.ConnectionResult.isSuccess():boolean
        // invoke: com.google.android.gms.common.api.internal.ApiKey.zab():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.text.TextUtils.join(java.lang.CharSequence, java.lang.Iterable):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
