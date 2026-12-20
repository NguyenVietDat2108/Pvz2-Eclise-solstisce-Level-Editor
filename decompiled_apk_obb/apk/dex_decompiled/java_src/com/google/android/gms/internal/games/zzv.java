package com.google.android.gms.internal.games;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes2.dex
public final class zzv implements com.google.android.gms.games.event.Events {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public final increment(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, int):void {
        // registers=6, insnsUnits=27, instructions=14, tries=0
        // type-ref: com.google.android.gms.internal.games.zzw
        // invoke: com.google.android.gms.games.Games.zzb(com.google.android.gms.common.api.GoogleApiClient, boolean):com.google.android.gms.games.internal.zzd
        // invoke: com.google.android.gms.games.internal.zzd.isConnected():boolean
        // invoke: com.google.android.gms.games.internal.zzd.zza(java.lang.String, int):void
        // invoke: com.google.android.gms.internal.games.zzw.<init>(com.google.android.gms.internal.games.zzv, com.google.android.gms.common.api.GoogleApiClient, java.lang.String, int):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.execute(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public final load(com.google.android.gms.common.api.GoogleApiClient, boolean):com.google.android.gms.common.api.PendingResult {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.games.zzx
        // invoke: com.google.android.gms.internal.games.zzx.<init>(com.google.android.gms.internal.games.zzv, com.google.android.gms.common.api.GoogleApiClient, boolean):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.enqueue(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public final loadByIds(com.google.android.gms.common.api.GoogleApiClient, boolean, java.lang.String[]):com.google.android.gms.common.api.PendingResult {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.games.zzu
        // invoke: com.google.android.gms.internal.games.zzu.<init>(com.google.android.gms.internal.games.zzv, com.google.android.gms.common.api.GoogleApiClient, boolean, java.lang.String[]):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.enqueue(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
}
