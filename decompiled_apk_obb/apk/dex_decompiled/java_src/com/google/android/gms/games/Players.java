package com.google.android.gms.games;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public  abstract interface Players {
    public static final java.lang.String EXTRA_PLAYER_SEARCH_RESULTS;

    public abstract getCompareProfileIntent(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.games.Player):android.content.Intent {
    }
    public abstract getCurrentPlayer(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.games.Player {
    }
    public abstract getCurrentPlayerId(com.google.android.gms.common.api.GoogleApiClient):java.lang.String {
    }
    public abstract getPlayerSearchIntent(com.google.android.gms.common.api.GoogleApiClient):android.content.Intent {
    }
    public abstract loadConnectedPlayers(com.google.android.gms.common.api.GoogleApiClient, boolean):com.google.android.gms.common.api.PendingResult {
    }
    public abstract loadInvitablePlayers(com.google.android.gms.common.api.GoogleApiClient, int, boolean):com.google.android.gms.common.api.PendingResult {
    }
    public abstract loadMoreInvitablePlayers(com.google.android.gms.common.api.GoogleApiClient, int):com.google.android.gms.common.api.PendingResult {
    }
    public abstract loadMoreRecentlyPlayedWithPlayers(com.google.android.gms.common.api.GoogleApiClient, int):com.google.android.gms.common.api.PendingResult {
    }
    public abstract loadPlayer(com.google.android.gms.common.api.GoogleApiClient, java.lang.String):com.google.android.gms.common.api.PendingResult {
    }
    public abstract loadPlayer(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, boolean):com.google.android.gms.common.api.PendingResult {
    }
    public abstract loadRecentlyPlayedWithPlayers(com.google.android.gms.common.api.GoogleApiClient, int, boolean):com.google.android.gms.common.api.PendingResult {
    }
}
