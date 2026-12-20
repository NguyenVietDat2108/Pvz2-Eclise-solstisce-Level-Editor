package com.google.android.gms.games.achievement;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public  abstract interface Achievements {
    public abstract getAchievementsIntent(com.google.android.gms.common.api.GoogleApiClient):android.content.Intent {
    }
    public abstract increment(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, int):void {
    }
    public abstract incrementImmediate(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, int):com.google.android.gms.common.api.PendingResult {
    }
    public abstract load(com.google.android.gms.common.api.GoogleApiClient, boolean):com.google.android.gms.common.api.PendingResult {
    }
    public abstract reveal(com.google.android.gms.common.api.GoogleApiClient, java.lang.String):void {
    }
    public abstract revealImmediate(com.google.android.gms.common.api.GoogleApiClient, java.lang.String):com.google.android.gms.common.api.PendingResult {
    }
    public abstract setSteps(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, int):void {
    }
    public abstract setStepsImmediate(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, int):com.google.android.gms.common.api.PendingResult {
    }
    public abstract unlock(com.google.android.gms.common.api.GoogleApiClient, java.lang.String):void {
    }
    public abstract unlockImmediate(com.google.android.gms.common.api.GoogleApiClient, java.lang.String):com.google.android.gms.common.api.PendingResult {
    }
}
