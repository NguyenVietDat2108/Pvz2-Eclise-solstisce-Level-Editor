package com.google.android.gms.internal.games;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes2.dex
public final class zzf implements com.google.android.gms.games.achievement.Achievements {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public final getAchievementsIntent(com.google.android.gms.common.api.GoogleApiClient):android.content.Intent {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.games.internal.zzd
        // invoke: com.google.android.gms.games.internal.zzd.zzbc():android.content.Intent
    }
    public final increment(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, int):void {
        // registers=11, insnsUnits=15, instructions=10, tries=0
        // type-ref: com.google.android.gms.internal.games.zzk
        // invoke: com.google.android.gms.internal.games.zzk.<init>(com.google.android.gms.internal.games.zzf, java.lang.String, com.google.android.gms.common.api.GoogleApiClient, java.lang.String, int):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.execute(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public final incrementImmediate(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, int):com.google.android.gms.common.api.PendingResult {
        // registers=11, insnsUnits=16, instructions=11, tries=0
        // type-ref: com.google.android.gms.internal.games.zzn
        // invoke: com.google.android.gms.internal.games.zzn.<init>(com.google.android.gms.internal.games.zzf, java.lang.String, com.google.android.gms.common.api.GoogleApiClient, java.lang.String, int):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.execute(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public final load(com.google.android.gms.common.api.GoogleApiClient, boolean):com.google.android.gms.common.api.PendingResult {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.games.zze
        // invoke: com.google.android.gms.internal.games.zze.<init>(com.google.android.gms.internal.games.zzf, com.google.android.gms.common.api.GoogleApiClient, boolean):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.enqueue(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public final reveal(com.google.android.gms.common.api.GoogleApiClient, java.lang.String):void {
        // registers=4, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.games.zzg
        // invoke: com.google.android.gms.internal.games.zzg.<init>(com.google.android.gms.internal.games.zzf, java.lang.String, com.google.android.gms.common.api.GoogleApiClient, java.lang.String):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.execute(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public final revealImmediate(com.google.android.gms.common.api.GoogleApiClient, java.lang.String):com.google.android.gms.common.api.PendingResult {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.games.zzj
        // invoke: com.google.android.gms.internal.games.zzj.<init>(com.google.android.gms.internal.games.zzf, java.lang.String, com.google.android.gms.common.api.GoogleApiClient, java.lang.String):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.execute(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public final setSteps(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, int):void {
        // registers=11, insnsUnits=15, instructions=10, tries=0
        // type-ref: com.google.android.gms.internal.games.zzm
        // invoke: com.google.android.gms.internal.games.zzm.<init>(com.google.android.gms.internal.games.zzf, java.lang.String, com.google.android.gms.common.api.GoogleApiClient, java.lang.String, int):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.execute(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public final setStepsImmediate(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, int):com.google.android.gms.common.api.PendingResult {
        // registers=11, insnsUnits=16, instructions=11, tries=0
        // type-ref: com.google.android.gms.internal.games.zzh
        // invoke: com.google.android.gms.internal.games.zzh.<init>(com.google.android.gms.internal.games.zzf, java.lang.String, com.google.android.gms.common.api.GoogleApiClient, java.lang.String, int):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.execute(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public final unlock(com.google.android.gms.common.api.GoogleApiClient, java.lang.String):void {
        // registers=4, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.games.zzi
        // invoke: com.google.android.gms.internal.games.zzi.<init>(com.google.android.gms.internal.games.zzf, java.lang.String, com.google.android.gms.common.api.GoogleApiClient, java.lang.String):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.execute(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public final unlockImmediate(com.google.android.gms.common.api.GoogleApiClient, java.lang.String):com.google.android.gms.common.api.PendingResult {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.games.zzl
        // invoke: com.google.android.gms.internal.games.zzl.<init>(com.google.android.gms.internal.games.zzf, java.lang.String, com.google.android.gms.common.api.GoogleApiClient, java.lang.String):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.execute(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
}
