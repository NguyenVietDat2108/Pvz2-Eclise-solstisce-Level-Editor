package com.popcap.SexyAppFramework.GooglePlay;
// SourceFile: GooglePlayLeaderboard.java from classes2.dex
public class GooglePlayLeaderboard {
    static int REQUEST_ALL_LEADERBOARDS;
    static int REQUEST_LEADERBOARDS;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    Play_ShowLeaderboardView(java.lang.String):void {
        // registers=5, insnsUnits=26, instructions=13, tries=0
        // field-ref: com.google.android.gms.games.Games->Leaderboards:com.google.android.gms.games.leaderboard.Leaderboards
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GooglePlayLeaderboard->REQUEST_LEADERBOARDS:int
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GooglePlayLeaderboard.isSignedIn():boolean
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.instance():com.popcap.SexyAppFramework.SexyAppFrameworkActivity
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GooglePlayLeaderboard.getApiClient():com.google.android.gms.common.api.GoogleApiClient
        // invoke: com.google.android.gms.games.leaderboard.Leaderboards.getLeaderboardIntent(com.google.android.gms.common.api.GoogleApiClient, java.lang.String):android.content.Intent
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.startActivityForResult(android.content.Intent, int):void
    }
    Play_ShowLeaderboardViewAll():void {
        // registers=4, insnsUnits=26, instructions=13, tries=0
        // field-ref: com.google.android.gms.games.Games->Leaderboards:com.google.android.gms.games.leaderboard.Leaderboards
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GooglePlayLeaderboard->REQUEST_ALL_LEADERBOARDS:int
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GooglePlayLeaderboard.isSignedIn():boolean
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.instance():com.popcap.SexyAppFramework.SexyAppFrameworkActivity
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GooglePlayLeaderboard.getApiClient():com.google.android.gms.common.api.GoogleApiClient
        // invoke: com.google.android.gms.games.leaderboard.Leaderboards.getAllLeaderboardsIntent(com.google.android.gms.common.api.GoogleApiClient):android.content.Intent
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.startActivityForResult(android.content.Intent, int):void
    }
    Play_SubmitScoreToLeaderboard(int, java.lang.String):void {
        // registers=7, insnsUnits=17, instructions=9, tries=0
        // field-ref: com.google.android.gms.games.Games->Leaderboards:com.google.android.gms.games.leaderboard.Leaderboards
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GooglePlayLeaderboard.isSignedIn():boolean
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GooglePlayLeaderboard.getApiClient():com.google.android.gms.common.api.GoogleApiClient
        // invoke: com.google.android.gms.games.leaderboard.Leaderboards.submitScore(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, long):void
    }
    getApiClient():com.google.android.gms.common.api.GoogleApiClient {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.instance():com.popcap.SexyAppFramework.SexyAppFrameworkActivity
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.getApiClient():com.google.android.gms.common.api.GoogleApiClient
    }
    isSignedIn():boolean {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.instance():com.popcap.SexyAppFramework.SexyAppFrameworkActivity
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.isSignedIn():boolean
    }
}
