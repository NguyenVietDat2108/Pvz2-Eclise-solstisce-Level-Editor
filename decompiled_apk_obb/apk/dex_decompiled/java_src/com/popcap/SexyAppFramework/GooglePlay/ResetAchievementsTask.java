package com.popcap.SexyAppFramework.GooglePlay;
// SourceFile: GooglePlayAchievements.java from classes2.dex
class ResetAchievementsTask extends android.os.AsyncTask {
    public java.lang.String mAccountName;
    public android.content.Context mContext;

    public <init>(android.content.Context, java.lang.String):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.ResetAchievementsTask->mContext:android.content.Context
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.ResetAchievementsTask->mAccountName:java.lang.String
        // invoke: android.os.AsyncTask.<init>():void
    }
    protected doInBackground(java.lang.Object[]):java.lang.Object {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: java.lang.Void[]
        // invoke: com.popcap.SexyAppFramework.GooglePlay.ResetAchievementsTask.doInBackground(java.lang.Void[]):java.lang.Void
    }
    protected doInBackground(java.lang.Void[]):java.lang.Void {
        // registers=7, insnsUnits=75, instructions=34, tries=1
        // const-string: "ResetAchievements"
        // const-string: "oauth2:https://www.googleapis.com/auth/games"
        // const-string: "https://www.googleapis.com/games/v1management/achievements/reset?access_token="
        // const-string: "Reset achievements done."
        // const-string: "Failed to reset: "
        // type-ref: org.apache.http.impl.client.DefaultHttpClient
        // type-ref: org.apache.http.client.methods.HttpPost
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.ResetAchievementsTask->mContext:android.content.Context
        // field-ref: com.popcap.SexyAppFramework.GooglePlay.ResetAchievementsTask->mAccountName:java.lang.String
        // invoke: com.google.android.gms.auth.GoogleAuthUtil.getToken(android.content.Context, java.lang.String, java.lang.String):java.lang.String
        // invoke: org.apache.http.impl.client.DefaultHttpClient.<init>():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: org.apache.http.client.methods.HttpPost.<init>(java.lang.String):void
        // invoke: org.apache.http.client.HttpClient.execute(org.apache.http.client.methods.HttpUriRequest):org.apache.http.HttpResponse
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    protected onPostExecute(java.lang.Object):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.Void
        // invoke: com.popcap.SexyAppFramework.GooglePlay.ResetAchievementsTask.onPostExecute(java.lang.Void):void
    }
    protected onPostExecute(java.lang.Void):void {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.google.android.gms.games.Games->Achievements:com.google.android.gms.games.achievement.Achievements
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.instance():com.popcap.SexyAppFramework.SexyAppFrameworkActivity
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.getApiClient():com.google.android.gms.common.api.GoogleApiClient
        // invoke: com.google.android.gms.games.achievement.Achievements.load(com.google.android.gms.common.api.GoogleApiClient, boolean):com.google.android.gms.common.api.PendingResult
    }
}
