package com.google.android.gms.drive.metadata.internal;
// from classes.dex
public final class zzs extends com.google.android.gms.drive.metadata.zzb {
    public <init>(java.lang.String, int):void {
        // registers=5, insnsUnits=15, instructions=7, tries=0
        // invoke: java.util.Collections.singleton(java.lang.Object):java.util.Set
        // invoke: java.util.Collections.emptySet():java.util.Set
        // invoke: com.google.android.gms.drive.metadata.zzb.<init>(java.lang.String, java.util.Collection, java.util.Collection, int):void
    }
    protected final zza(android.os.Bundle, java.lang.Object):void {
        // registers=5, insnsUnits=15, instructions=7, tries=0
        // type-ref: java.util.Collection
        // type-ref: java.util.ArrayList
        // invoke: com.google.android.gms.drive.metadata.zza.getName():java.lang.String
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: android.os.Bundle.putStringArrayList(java.lang.String, java.util.ArrayList):void
    }
    protected final zzb(android.os.Bundle):java.lang.Object {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.android.gms.drive.metadata.zza.getName():java.lang.String
        // invoke: android.os.Bundle.getStringArrayList(java.lang.String):java.util.ArrayList
    }
    protected final zzc(com.google.android.gms.common.data.DataHolder, int, int):java.lang.Object {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.drive.metadata.zzb.zzd(com.google.android.gms.common.data.DataHolder, int, int):java.util.Collection
    }
    protected final zzd(com.google.android.gms.common.data.DataHolder, int, int):java.util.Collection {
        // registers=5, insnsUnits=55, instructions=30, tries=1
        // const-string: "DataHolder supplied invalid JSON"
        // type-ref: java.util.ArrayList
        // type-ref: org.json.JSONArray
        // type-ref: java.lang.IllegalStateException
        // invoke: com.google.android.gms.drive.metadata.zza.getName():java.lang.String
        // invoke: com.google.android.gms.common.data.DataHolder.getString(java.lang.String, int, int):java.lang.String
        // invoke: java.util.ArrayList.<init>():void
        // invoke: org.json.JSONArray.<init>(java.lang.String):void
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.getString(int):java.lang.String
        // invoke: java.util.Collection.add(java.lang.Object):boolean
        // invoke: java.util.Collections.unmodifiableCollection(java.util.Collection):java.util.Collection
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String, java.lang.Throwable):void
    }
}
