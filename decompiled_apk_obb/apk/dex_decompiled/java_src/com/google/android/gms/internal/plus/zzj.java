package com.google.android.gms.internal.plus;
// from classes2.dex
public final class zzj implements com.google.android.gms.plus.People {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public final getCurrentPerson(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.plus.model.people.Person {
        // registers=3, insnsUnits=10, instructions=6, tries=0
        // invoke: com.google.android.gms.plus.Plus.zza(com.google.android.gms.common.api.GoogleApiClient, boolean):com.google.android.gms.plus.internal.zzh
        // invoke: com.google.android.gms.plus.internal.zzh.zzb():com.google.android.gms.plus.model.people.Person
    }
    public final load(com.google.android.gms.common.api.GoogleApiClient, java.util.Collection):com.google.android.gms.common.api.PendingResult {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.plus.zzn
        // invoke: com.google.android.gms.internal.plus.zzn.<init>(com.google.android.gms.internal.plus.zzj, com.google.android.gms.common.api.GoogleApiClient, java.util.Collection):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.enqueue(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public final load(com.google.android.gms.common.api.GoogleApiClient, java.lang.String[]):com.google.android.gms.common.api.PendingResult {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.plus.zzo
        // invoke: com.google.android.gms.internal.plus.zzo.<init>(com.google.android.gms.internal.plus.zzj, com.google.android.gms.common.api.GoogleApiClient, java.lang.String[]):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.enqueue(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public final loadConnected(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.common.api.PendingResult {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.plus.zzm
        // invoke: com.google.android.gms.internal.plus.zzm.<init>(com.google.android.gms.internal.plus.zzj, com.google.android.gms.common.api.GoogleApiClient):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.enqueue(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public final loadVisible(com.google.android.gms.common.api.GoogleApiClient, int, java.lang.String):com.google.android.gms.common.api.PendingResult {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.plus.zzk
        // invoke: com.google.android.gms.internal.plus.zzk.<init>(com.google.android.gms.internal.plus.zzj, com.google.android.gms.common.api.GoogleApiClient, int, java.lang.String):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.enqueue(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public final loadVisible(com.google.android.gms.common.api.GoogleApiClient, java.lang.String):com.google.android.gms.common.api.PendingResult {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.plus.zzl
        // invoke: com.google.android.gms.internal.plus.zzl.<init>(com.google.android.gms.internal.plus.zzj, com.google.android.gms.common.api.GoogleApiClient, java.lang.String):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.enqueue(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
}
