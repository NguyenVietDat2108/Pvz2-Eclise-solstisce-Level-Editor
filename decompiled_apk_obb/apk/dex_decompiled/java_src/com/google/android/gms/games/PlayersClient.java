package com.google.android.gms.games;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public class PlayersClient extends com.google.android.gms.internal.games.zzs {
    public static final java.lang.String EXTRA_PLAYER_SEARCH_RESULTS;
    private static final com.google.android.gms.common.internal.PendingResultUtil$ResultConverter zzdb;
    private static final com.google.android.gms.games.internal.zzbl zzdc;
    private static final com.google.android.gms.common.internal.PendingResultUtil$ResultConverter zzdd;

    static <clinit>():void {
        // registers=1, insnsUnits=22, instructions=10, tries=0
        // type-ref: com.google.android.gms.games.zzaw
        // type-ref: com.google.android.gms.games.zzaz
        // type-ref: com.google.android.gms.games.zzay
        // field-ref: com.google.android.gms.games.PlayersClient->zzdb:com.google.android.gms.common.internal.PendingResultUtil$ResultConverter
        // field-ref: com.google.android.gms.games.PlayersClient->zzdc:com.google.android.gms.games.internal.zzbl
        // field-ref: com.google.android.gms.games.PlayersClient->zzdd:com.google.android.gms.common.internal.PendingResultUtil$ResultConverter
        // invoke: com.google.android.gms.games.zzaw.<init>():void
        // invoke: com.google.android.gms.games.zzaz.<init>():void
        // invoke: com.google.android.gms.games.zzay.<init>():void
    }
    <init>(android.app.Activity, com.google.android.gms.games.Games$GamesOptions):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.games.zzs.<init>(android.app.Activity, com.google.android.gms.games.Games$GamesOptions):void
    }
    <init>(android.content.Context, com.google.android.gms.games.Games$GamesOptions):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.games.zzs.<init>(android.content.Context, com.google.android.gms.games.Games$GamesOptions):void
    }
    public getCompareProfileIntent(com.google.android.gms.games.Player):com.google.android.gms.tasks.Task {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.games.zzau
        // invoke: com.google.android.gms.games.zzau.<init>(com.google.android.gms.games.PlayersClient, com.google.android.gms.games.Player):void
        // invoke: com.google.android.gms.games.PlayersClient.doRead(com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task
    }
    public getCurrentPlayer():com.google.android.gms.tasks.Task {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.games.zzav
        // invoke: com.google.android.gms.games.zzav.<init>(com.google.android.gms.games.PlayersClient):void
        // invoke: com.google.android.gms.games.PlayersClient.doRead(com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task
    }
    public getCurrentPlayerId():com.google.android.gms.tasks.Task {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.games.zzat
        // invoke: com.google.android.gms.games.zzat.<init>(com.google.android.gms.games.PlayersClient):void
        // invoke: com.google.android.gms.games.PlayersClient.doRead(com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task
    }
    public getPlayerSearchIntent():com.google.android.gms.tasks.Task {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.games.zzax
        // invoke: com.google.android.gms.games.zzax.<init>(com.google.android.gms.games.PlayersClient):void
        // invoke: com.google.android.gms.games.PlayersClient.doRead(com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task
    }
    public loadMoreRecentlyPlayedWithPlayers(int):com.google.android.gms.tasks.Task {
        // registers=4, insnsUnits=17, instructions=9, tries=0
        // field-ref: com.google.android.gms.games.Games->Players:com.google.android.gms.games.Players
        // field-ref: com.google.android.gms.games.PlayersClient->zzdb:com.google.android.gms.common.internal.PendingResultUtil$ResultConverter
        // invoke: com.google.android.gms.games.PlayersClient.asGoogleApiClient():com.google.android.gms.common.api.GoogleApiClient
        // invoke: com.google.android.gms.games.Players.loadMoreRecentlyPlayedWithPlayers(com.google.android.gms.common.api.GoogleApiClient, int):com.google.android.gms.common.api.PendingResult
        // invoke: com.google.android.gms.games.internal.zzbd.zzb(com.google.android.gms.common.api.PendingResult, com.google.android.gms.common.internal.PendingResultUtil$ResultConverter):com.google.android.gms.tasks.Task
    }
    public loadPlayer(java.lang.String):com.google.android.gms.tasks.Task {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // invoke: com.google.android.gms.games.PlayersClient.loadPlayer(java.lang.String, boolean):com.google.android.gms.tasks.Task
    }
    public loadPlayer(java.lang.String, boolean):com.google.android.gms.tasks.Task {
        // registers=5, insnsUnits=19, instructions=10, tries=0
        // field-ref: com.google.android.gms.games.Games->Players:com.google.android.gms.games.Players
        // field-ref: com.google.android.gms.games.PlayersClient->zzdd:com.google.android.gms.common.internal.PendingResultUtil$ResultConverter
        // field-ref: com.google.android.gms.games.PlayersClient->zzdc:com.google.android.gms.games.internal.zzbl
        // invoke: com.google.android.gms.games.PlayersClient.asGoogleApiClient():com.google.android.gms.common.api.GoogleApiClient
        // invoke: com.google.android.gms.games.Players.loadPlayer(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, boolean):com.google.android.gms.common.api.PendingResult
        // invoke: com.google.android.gms.games.internal.zzbd.zza(com.google.android.gms.common.api.PendingResult, com.google.android.gms.common.internal.PendingResultUtil$ResultConverter, com.google.android.gms.games.internal.zzbl):com.google.android.gms.tasks.Task
    }
    public loadRecentlyPlayedWithPlayers(int, boolean):com.google.android.gms.tasks.Task {
        // registers=5, insnsUnits=17, instructions=9, tries=0
        // field-ref: com.google.android.gms.games.Games->Players:com.google.android.gms.games.Players
        // field-ref: com.google.android.gms.games.PlayersClient->zzdb:com.google.android.gms.common.internal.PendingResultUtil$ResultConverter
        // invoke: com.google.android.gms.games.PlayersClient.asGoogleApiClient():com.google.android.gms.common.api.GoogleApiClient
        // invoke: com.google.android.gms.games.Players.loadRecentlyPlayedWithPlayers(com.google.android.gms.common.api.GoogleApiClient, int, boolean):com.google.android.gms.common.api.PendingResult
        // invoke: com.google.android.gms.games.internal.zzbd.zzb(com.google.android.gms.common.api.PendingResult, com.google.android.gms.common.internal.PendingResultUtil$ResultConverter):com.google.android.gms.tasks.Task
    }
}
