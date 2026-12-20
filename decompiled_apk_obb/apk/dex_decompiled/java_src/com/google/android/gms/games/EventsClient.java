package com.google.android.gms.games;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public class EventsClient extends com.google.android.gms.internal.games.zzs {
    private static final com.google.android.gms.common.internal.PendingResultUtil$ResultConverter zzi;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.games.zzf
        // field-ref: com.google.android.gms.games.EventsClient->zzi:com.google.android.gms.common.internal.PendingResultUtil$ResultConverter
        // invoke: com.google.android.gms.games.zzf.<init>():void
    }
    <init>(android.app.Activity, com.google.android.gms.games.Games$GamesOptions):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.games.zzs.<init>(android.app.Activity, com.google.android.gms.games.Games$GamesOptions):void
    }
    <init>(android.content.Context, com.google.android.gms.games.Games$GamesOptions):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.games.zzs.<init>(android.content.Context, com.google.android.gms.games.Games$GamesOptions):void
    }
    public increment(java.lang.String, int):void {
        // registers=4, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.google.android.gms.games.zzg
        // invoke: com.google.android.gms.games.zzg.<init>(com.google.android.gms.games.EventsClient, java.lang.String, int):void
        // invoke: com.google.android.gms.games.EventsClient.doWrite(com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task
    }
    public load(boolean):com.google.android.gms.tasks.Task {
        // registers=4, insnsUnits=17, instructions=9, tries=0
        // field-ref: com.google.android.gms.games.Games->Events:com.google.android.gms.games.event.Events
        // field-ref: com.google.android.gms.games.EventsClient->zzi:com.google.android.gms.common.internal.PendingResultUtil$ResultConverter
        // invoke: com.google.android.gms.games.EventsClient.asGoogleApiClient():com.google.android.gms.common.api.GoogleApiClient
        // invoke: com.google.android.gms.games.event.Events.load(com.google.android.gms.common.api.GoogleApiClient, boolean):com.google.android.gms.common.api.PendingResult
        // invoke: com.google.android.gms.games.internal.zzbd.zzb(com.google.android.gms.common.api.PendingResult, com.google.android.gms.common.internal.PendingResultUtil$ResultConverter):com.google.android.gms.tasks.Task
    }
    public loadByIds(boolean, java.lang.String[]):com.google.android.gms.tasks.Task {
        // registers=5, insnsUnits=17, instructions=9, tries=0
        // field-ref: com.google.android.gms.games.Games->Events:com.google.android.gms.games.event.Events
        // field-ref: com.google.android.gms.games.EventsClient->zzi:com.google.android.gms.common.internal.PendingResultUtil$ResultConverter
        // invoke: com.google.android.gms.games.EventsClient.asGoogleApiClient():com.google.android.gms.common.api.GoogleApiClient
        // invoke: com.google.android.gms.games.event.Events.loadByIds(com.google.android.gms.common.api.GoogleApiClient, boolean, java.lang.String[]):com.google.android.gms.common.api.PendingResult
        // invoke: com.google.android.gms.games.internal.zzbd.zzb(com.google.android.gms.common.api.PendingResult, com.google.android.gms.common.internal.PendingResultUtil$ResultConverter):com.google.android.gms.tasks.Task
    }
}
