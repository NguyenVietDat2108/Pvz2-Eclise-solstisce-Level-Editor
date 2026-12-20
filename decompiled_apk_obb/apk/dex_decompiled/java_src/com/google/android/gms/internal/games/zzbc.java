package com.google.android.gms.internal.games;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes2.dex
public final class zzbc implements com.google.android.gms.games.Players {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public final getCompareProfileIntent(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.games.Player):android.content.Intent {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // type-ref: com.google.android.gms.games.PlayerEntity
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.games.internal.zzd
        // invoke: com.google.android.gms.games.PlayerEntity.<init>(com.google.android.gms.games.Player):void
        // invoke: com.google.android.gms.games.internal.zzd.zzb(com.google.android.gms.games.PlayerEntity):android.content.Intent
    }
    public final getCurrentPlayer(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.games.Player {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.games.internal.zzd
        // invoke: com.google.android.gms.games.internal.zzd.zzax():com.google.android.gms.games.Player
    }
    public final getCurrentPlayerId(com.google.android.gms.common.api.GoogleApiClient):java.lang.String {
        // registers=3, insnsUnits=10, instructions=6, tries=0
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.games.internal.zzd
        // invoke: com.google.android.gms.games.internal.zzd.zzb(boolean):java.lang.String
    }
    public final getPlayerSearchIntent(com.google.android.gms.common.api.GoogleApiClient):android.content.Intent {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.games.internal.zzd
        // invoke: com.google.android.gms.games.internal.zzd.zzbm():android.content.Intent
    }
    public final loadConnectedPlayers(com.google.android.gms.common.api.GoogleApiClient, boolean):com.google.android.gms.common.api.PendingResult {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.games.zzbl
        // invoke: com.google.android.gms.internal.games.zzbl.<init>(com.google.android.gms.internal.games.zzbc, com.google.android.gms.common.api.GoogleApiClient, boolean):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.enqueue(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public final loadInvitablePlayers(com.google.android.gms.common.api.GoogleApiClient, int, boolean):com.google.android.gms.common.api.PendingResult {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.games.zzbh
        // invoke: com.google.android.gms.internal.games.zzbh.<init>(com.google.android.gms.internal.games.zzbc, com.google.android.gms.common.api.GoogleApiClient, int, boolean):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.enqueue(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public final loadMoreInvitablePlayers(com.google.android.gms.common.api.GoogleApiClient, int):com.google.android.gms.common.api.PendingResult {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.games.zzbg
        // invoke: com.google.android.gms.internal.games.zzbg.<init>(com.google.android.gms.internal.games.zzbc, com.google.android.gms.common.api.GoogleApiClient, int):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.enqueue(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public final loadMoreRecentlyPlayedWithPlayers(com.google.android.gms.common.api.GoogleApiClient, int):com.google.android.gms.common.api.PendingResult {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.games.zzbi
        // invoke: com.google.android.gms.internal.games.zzbi.<init>(com.google.android.gms.internal.games.zzbc, com.google.android.gms.common.api.GoogleApiClient, int):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.enqueue(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public final loadPlayer(com.google.android.gms.common.api.GoogleApiClient, java.lang.String):com.google.android.gms.common.api.PendingResult {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.games.zzbf
        // invoke: com.google.android.gms.internal.games.zzbf.<init>(com.google.android.gms.internal.games.zzbc, com.google.android.gms.common.api.GoogleApiClient, java.lang.String):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.enqueue(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public final loadPlayer(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, boolean):com.google.android.gms.common.api.PendingResult {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.games.zzbe
        // invoke: com.google.android.gms.internal.games.zzbe.<init>(com.google.android.gms.internal.games.zzbc, com.google.android.gms.common.api.GoogleApiClient, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.enqueue(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public final loadRecentlyPlayedWithPlayers(com.google.android.gms.common.api.GoogleApiClient, int, boolean):com.google.android.gms.common.api.PendingResult {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.games.zzbj
        // invoke: com.google.android.gms.internal.games.zzbj.<init>(com.google.android.gms.internal.games.zzbc, com.google.android.gms.common.api.GoogleApiClient, int, boolean):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.enqueue(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
}
