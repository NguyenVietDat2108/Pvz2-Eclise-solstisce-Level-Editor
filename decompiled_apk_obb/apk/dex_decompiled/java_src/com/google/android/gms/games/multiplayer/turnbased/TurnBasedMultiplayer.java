package com.google.android.gms.games.multiplayer.turnbased;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public  abstract interface TurnBasedMultiplayer {
    public abstract acceptInvitation(com.google.android.gms.common.api.GoogleApiClient, java.lang.String):com.google.android.gms.common.api.PendingResult {
    }
    public abstract cancelMatch(com.google.android.gms.common.api.GoogleApiClient, java.lang.String):com.google.android.gms.common.api.PendingResult {
    }
    public abstract createMatch(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchConfig):com.google.android.gms.common.api.PendingResult {
    }
    public abstract declineInvitation(com.google.android.gms.common.api.GoogleApiClient, java.lang.String):void {
    }
    public abstract dismissInvitation(com.google.android.gms.common.api.GoogleApiClient, java.lang.String):void {
    }
    public abstract dismissMatch(com.google.android.gms.common.api.GoogleApiClient, java.lang.String):void {
    }
    public abstract finishMatch(com.google.android.gms.common.api.GoogleApiClient, java.lang.String):com.google.android.gms.common.api.PendingResult {
    }
    public abstract finishMatch(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, byte[], java.util.List):com.google.android.gms.common.api.PendingResult {
    }
    public abstract finishMatch(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, byte[], com.google.android.gms.games.multiplayer.ParticipantResult[]):com.google.android.gms.common.api.PendingResult {
    }
    public abstract getInboxIntent(com.google.android.gms.common.api.GoogleApiClient):android.content.Intent {
    }
    public abstract getMaxMatchDataSize(com.google.android.gms.common.api.GoogleApiClient):int {
    }
    public abstract getSelectOpponentsIntent(com.google.android.gms.common.api.GoogleApiClient, int, int):android.content.Intent {
    }
    public abstract getSelectOpponentsIntent(com.google.android.gms.common.api.GoogleApiClient, int, int, boolean):android.content.Intent {
    }
    public abstract leaveMatch(com.google.android.gms.common.api.GoogleApiClient, java.lang.String):com.google.android.gms.common.api.PendingResult {
    }
    public abstract leaveMatchDuringTurn(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, java.lang.String):com.google.android.gms.common.api.PendingResult {
    }
    public abstract loadMatch(com.google.android.gms.common.api.GoogleApiClient, java.lang.String):com.google.android.gms.common.api.PendingResult {
    }
    public abstract loadMatchesByStatus(com.google.android.gms.common.api.GoogleApiClient, int, int[]):com.google.android.gms.common.api.PendingResult {
    }
    public abstract loadMatchesByStatus(com.google.android.gms.common.api.GoogleApiClient, int[]):com.google.android.gms.common.api.PendingResult {
    }
    public abstract registerMatchUpdateListener(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.games.multiplayer.turnbased.OnTurnBasedMatchUpdateReceivedListener):void {
    }
    public abstract rematch(com.google.android.gms.common.api.GoogleApiClient, java.lang.String):com.google.android.gms.common.api.PendingResult {
    }
    public abstract takeTurn(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, byte[], java.lang.String):com.google.android.gms.common.api.PendingResult {
    }
    public abstract takeTurn(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, byte[], java.lang.String, java.util.List):com.google.android.gms.common.api.PendingResult {
    }
    public abstract takeTurn(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, byte[], java.lang.String, com.google.android.gms.games.multiplayer.ParticipantResult[]):com.google.android.gms.common.api.PendingResult {
    }
    public abstract unregisterMatchUpdateListener(com.google.android.gms.common.api.GoogleApiClient):void {
    }
}
