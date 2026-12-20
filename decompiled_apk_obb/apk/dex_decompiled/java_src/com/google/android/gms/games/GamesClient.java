package com.google.android.gms.games;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public class GamesClient extends com.google.android.gms.internal.games.zzs {
    <init>(android.app.Activity, com.google.android.gms.games.Games$GamesOptions):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.games.zzs.<init>(android.app.Activity, com.google.android.gms.games.Games$GamesOptions):void
    }
    <init>(android.content.Context, com.google.android.gms.games.Games$GamesOptions):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.games.zzs.<init>(android.content.Context, com.google.android.gms.games.Games$GamesOptions):void
    }
    public getActivationHint():com.google.android.gms.tasks.Task {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.games.zzt
        // invoke: com.google.android.gms.games.zzt.<init>(com.google.android.gms.games.GamesClient):void
        // invoke: com.google.android.gms.games.GamesClient.doRead(com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task
    }
    public getAppId():com.google.android.gms.tasks.Task {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.games.zzr
        // invoke: com.google.android.gms.games.zzr.<init>(com.google.android.gms.games.GamesClient):void
        // invoke: com.google.android.gms.games.GamesClient.doRead(com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task
    }
    public getCurrentAccountName():com.google.android.gms.tasks.Task {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.games.zzo
        // invoke: com.google.android.gms.games.zzo.<init>(com.google.android.gms.games.GamesClient):void
        // invoke: com.google.android.gms.games.GamesClient.doRead(com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task
    }
    public getSdkVariant():com.google.android.gms.tasks.Task {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.games.zzs
        // invoke: com.google.android.gms.games.zzs.<init>(com.google.android.gms.games.GamesClient):void
        // invoke: com.google.android.gms.games.GamesClient.doRead(com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task
    }
    public getSettingsIntent():com.google.android.gms.tasks.Task {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.games.zzq
        // invoke: com.google.android.gms.games.zzq.<init>(com.google.android.gms.games.GamesClient):void
        // invoke: com.google.android.gms.games.GamesClient.doRead(com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task
    }
    public setGravityForPopups(int):com.google.android.gms.tasks.Task {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.games.zzn
        // invoke: com.google.android.gms.games.zzn.<init>(com.google.android.gms.games.GamesClient, int):void
        // invoke: com.google.android.gms.games.GamesClient.doWrite(com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task
    }
    public setViewForPopups(android.view.View):com.google.android.gms.tasks.Task {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.games.zzp
        // invoke: com.google.android.gms.games.zzp.<init>(com.google.android.gms.games.GamesClient, android.view.View):void
        // invoke: com.google.android.gms.games.GamesClient.doWrite(com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task
    }
}
