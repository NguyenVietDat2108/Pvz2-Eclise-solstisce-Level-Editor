package com.google.android.gms.games;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public class AchievementsClient extends com.google.android.gms.internal.games.zzs {
    private static final com.google.android.gms.common.internal.PendingResultUtil$ResultConverter zze;
    private static final com.google.android.gms.common.internal.PendingResultUtil$ResultConverter zzf;
    private static final com.google.android.gms.common.internal.PendingResultUtil$ResultConverter zzg;
    private static final com.google.android.gms.games.internal.zzbo zzh;

    static <clinit>():void {
        // registers=1, insnsUnits=29, instructions=13, tries=0
        // type-ref: com.google.android.gms.games.zzc
        // type-ref: com.google.android.gms.games.zzb
        // type-ref: com.google.android.gms.games.zze
        // type-ref: com.google.android.gms.games.zzd
        // field-ref: com.google.android.gms.games.AchievementsClient->zze:com.google.android.gms.common.internal.PendingResultUtil$ResultConverter
        // field-ref: com.google.android.gms.games.AchievementsClient->zzf:com.google.android.gms.common.internal.PendingResultUtil$ResultConverter
        // field-ref: com.google.android.gms.games.AchievementsClient->zzg:com.google.android.gms.common.internal.PendingResultUtil$ResultConverter
        // field-ref: com.google.android.gms.games.AchievementsClient->zzh:com.google.android.gms.games.internal.zzbo
        // invoke: com.google.android.gms.games.zzc.<init>():void
        // invoke: com.google.android.gms.games.zzb.<init>():void
        // invoke: com.google.android.gms.games.zze.<init>():void
        // invoke: com.google.android.gms.games.zzd.<init>():void
    }
    <init>(android.app.Activity, com.google.android.gms.games.Games$GamesOptions):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.games.zzs.<init>(android.app.Activity, com.google.android.gms.games.Games$GamesOptions):void
    }
    <init>(android.content.Context, com.google.android.gms.games.Games$GamesOptions):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.games.zzs.<init>(android.content.Context, com.google.android.gms.games.Games$GamesOptions):void
    }
    private static zza(com.google.android.gms.common.api.PendingResult):com.google.android.gms.tasks.Task {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.android.gms.games.AchievementsClient->zzh:com.google.android.gms.games.internal.zzbo
        // field-ref: com.google.android.gms.games.AchievementsClient->zzf:com.google.android.gms.common.internal.PendingResultUtil$ResultConverter
        // invoke: com.google.android.gms.games.internal.zzbd.zza(com.google.android.gms.common.api.PendingResult, com.google.android.gms.games.internal.zzbo, com.google.android.gms.common.internal.PendingResultUtil$ResultConverter):com.google.android.gms.tasks.Task
    }
    private static zzb(com.google.android.gms.common.api.PendingResult):com.google.android.gms.tasks.Task {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.android.gms.games.AchievementsClient->zzh:com.google.android.gms.games.internal.zzbo
        // field-ref: com.google.android.gms.games.AchievementsClient->zzg:com.google.android.gms.common.internal.PendingResultUtil$ResultConverter
        // invoke: com.google.android.gms.games.internal.zzbd.zza(com.google.android.gms.common.api.PendingResult, com.google.android.gms.games.internal.zzbo, com.google.android.gms.common.internal.PendingResultUtil$ResultConverter):com.google.android.gms.tasks.Task
    }
    public getAchievementsIntent():com.google.android.gms.tasks.Task {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.games.zza
        // invoke: com.google.android.gms.games.zza.<init>(com.google.android.gms.games.AchievementsClient):void
        // invoke: com.google.android.gms.games.AchievementsClient.doRead(com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task
    }
    public increment(java.lang.String, int):void {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.games.Games->Achievements:com.google.android.gms.games.achievement.Achievements
        // invoke: com.google.android.gms.games.AchievementsClient.asGoogleApiClient():com.google.android.gms.common.api.GoogleApiClient
        // invoke: com.google.android.gms.games.achievement.Achievements.increment(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, int):void
    }
    public incrementImmediate(java.lang.String, int):com.google.android.gms.tasks.Task {
        // registers=5, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.google.android.gms.games.Games->Achievements:com.google.android.gms.games.achievement.Achievements
        // invoke: com.google.android.gms.games.AchievementsClient.asGoogleApiClient():com.google.android.gms.common.api.GoogleApiClient
        // invoke: com.google.android.gms.games.achievement.Achievements.incrementImmediate(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, int):com.google.android.gms.common.api.PendingResult
        // invoke: com.google.android.gms.games.AchievementsClient.zzb(com.google.android.gms.common.api.PendingResult):com.google.android.gms.tasks.Task
    }
    public load(boolean):com.google.android.gms.tasks.Task {
        // registers=4, insnsUnits=17, instructions=9, tries=0
        // field-ref: com.google.android.gms.games.Games->Achievements:com.google.android.gms.games.achievement.Achievements
        // field-ref: com.google.android.gms.games.AchievementsClient->zze:com.google.android.gms.common.internal.PendingResultUtil$ResultConverter
        // invoke: com.google.android.gms.games.AchievementsClient.asGoogleApiClient():com.google.android.gms.common.api.GoogleApiClient
        // invoke: com.google.android.gms.games.achievement.Achievements.load(com.google.android.gms.common.api.GoogleApiClient, boolean):com.google.android.gms.common.api.PendingResult
        // invoke: com.google.android.gms.games.internal.zzbd.zzb(com.google.android.gms.common.api.PendingResult, com.google.android.gms.common.internal.PendingResultUtil$ResultConverter):com.google.android.gms.tasks.Task
    }
    public reveal(java.lang.String):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.games.Games->Achievements:com.google.android.gms.games.achievement.Achievements
        // invoke: com.google.android.gms.games.AchievementsClient.asGoogleApiClient():com.google.android.gms.common.api.GoogleApiClient
        // invoke: com.google.android.gms.games.achievement.Achievements.reveal(com.google.android.gms.common.api.GoogleApiClient, java.lang.String):void
    }
    public revealImmediate(java.lang.String):com.google.android.gms.tasks.Task {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.google.android.gms.games.Games->Achievements:com.google.android.gms.games.achievement.Achievements
        // invoke: com.google.android.gms.games.AchievementsClient.asGoogleApiClient():com.google.android.gms.common.api.GoogleApiClient
        // invoke: com.google.android.gms.games.achievement.Achievements.revealImmediate(com.google.android.gms.common.api.GoogleApiClient, java.lang.String):com.google.android.gms.common.api.PendingResult
        // invoke: com.google.android.gms.games.AchievementsClient.zza(com.google.android.gms.common.api.PendingResult):com.google.android.gms.tasks.Task
    }
    public setSteps(java.lang.String, int):void {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.games.Games->Achievements:com.google.android.gms.games.achievement.Achievements
        // invoke: com.google.android.gms.games.AchievementsClient.asGoogleApiClient():com.google.android.gms.common.api.GoogleApiClient
        // invoke: com.google.android.gms.games.achievement.Achievements.setSteps(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, int):void
    }
    public setStepsImmediate(java.lang.String, int):com.google.android.gms.tasks.Task {
        // registers=5, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.google.android.gms.games.Games->Achievements:com.google.android.gms.games.achievement.Achievements
        // invoke: com.google.android.gms.games.AchievementsClient.asGoogleApiClient():com.google.android.gms.common.api.GoogleApiClient
        // invoke: com.google.android.gms.games.achievement.Achievements.setStepsImmediate(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, int):com.google.android.gms.common.api.PendingResult
        // invoke: com.google.android.gms.games.AchievementsClient.zzb(com.google.android.gms.common.api.PendingResult):com.google.android.gms.tasks.Task
    }
    public unlock(java.lang.String):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.games.Games->Achievements:com.google.android.gms.games.achievement.Achievements
        // invoke: com.google.android.gms.games.AchievementsClient.asGoogleApiClient():com.google.android.gms.common.api.GoogleApiClient
        // invoke: com.google.android.gms.games.achievement.Achievements.unlock(com.google.android.gms.common.api.GoogleApiClient, java.lang.String):void
    }
    public unlockImmediate(java.lang.String):com.google.android.gms.tasks.Task {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.google.android.gms.games.Games->Achievements:com.google.android.gms.games.achievement.Achievements
        // invoke: com.google.android.gms.games.AchievementsClient.asGoogleApiClient():com.google.android.gms.common.api.GoogleApiClient
        // invoke: com.google.android.gms.games.achievement.Achievements.unlockImmediate(com.google.android.gms.common.api.GoogleApiClient, java.lang.String):com.google.android.gms.common.api.PendingResult
        // invoke: com.google.android.gms.games.AchievementsClient.zza(com.google.android.gms.common.api.PendingResult):com.google.android.gms.tasks.Task
    }
}
