package com.popcap.SexyAppFramework.GooglePlay;
// SourceFile: GooglePlayAchievements.java from classes2.dex
public class GooglePlayAchievements {
    static int REQUEST_ACHIEVEMENTS;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    Play_QueueAchievement_Percentage(java.lang.String, float):void {
        // registers=8, insnsUnits=34, instructions=18, tries=0
        // field-ref: com.google.android.gms.games.Games->Achievements:com.google.android.gms.games.achievement.Achievements
        // field-ref: com.google.android.gms.games.Games->Achievements:com.google.android.gms.games.achievement.Achievements
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GooglePlayAchievements.isSignedIn():boolean
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GooglePlayAchievements.getApiClient():com.google.android.gms.common.api.GoogleApiClient
        // invoke: com.google.android.gms.games.achievement.Achievements.unlock(com.google.android.gms.common.api.GoogleApiClient, java.lang.String):void
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GooglePlayAchievements.getApiClient():com.google.android.gms.common.api.GoogleApiClient
        // invoke: com.google.android.gms.games.achievement.Achievements.increment(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, int):void
    }
    Play_ResetAchievements():void {
        // registers=5, insnsUnits=43, instructions=22, tries=0
        // const-string: "ResetAchievements"
        // const-string: "Request to reset achievements."
        // type-ref: com.popcap.SexyAppFramework.GooglePlay.ResetAchievementsTask
        // type-ref: java.lang.Void[]
        // type-ref: java.lang.Void
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GooglePlayAchievements.isSignedIn():boolean
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GooglePlayAchievements.getApiClient():com.google.android.gms.common.api.GoogleApiClient
        // invoke: com.google.android.gms.games.Games.getCurrentAccountName(com.google.android.gms.common.api.GoogleApiClient):java.lang.String
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.instance():com.popcap.SexyAppFramework.SexyAppFrameworkActivity
        // invoke: com.popcap.SexyAppFramework.GooglePlay.ResetAchievementsTask.<init>(android.content.Context, java.lang.String):void
        // invoke: com.popcap.SexyAppFramework.GooglePlay.ResetAchievementsTask.execute(java.lang.Object[]):android.os.AsyncTask
    }
    Play_ShowAchievementView():void {
        // registers=4, insnsUnits=26, instructions=13, tries=0
        // field-ref: com.google.android.gms.games.Games->Achievements:com.google.android.gms.games.achievement.Achievements
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.GooglePlayAchievements->REQUEST_ACHIEVEMENTS:int
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GooglePlayAchievements.isSignedIn():boolean
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.instance():com.popcap.SexyAppFramework.SexyAppFrameworkActivity
        // invoke: com.popcap.SexyAppFramework.GooglePlay.GooglePlayAchievements.getApiClient():com.google.android.gms.common.api.GoogleApiClient
        // invoke: com.google.android.gms.games.achievement.Achievements.getAchievementsIntent(com.google.android.gms.common.api.GoogleApiClient):android.content.Intent
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.startActivityForResult(android.content.Intent, int):void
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
