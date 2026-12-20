package com.google.android.gms.games;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public class GamesMetadataClient extends com.google.android.gms.internal.games.zzs {
    private static final com.google.android.gms.common.internal.PendingResultUtil$ResultConverter zzbg;
    private static final com.google.android.gms.games.internal.zzbl zzbh;

    static <clinit>():void {
        // registers=1, insnsUnits=15, instructions=7, tries=0
        // type-ref: com.google.android.gms.games.zzu
        // type-ref: com.google.android.gms.games.zzw
        // field-ref: com.google.android.gms.games.GamesMetadataClient->zzbg:com.google.android.gms.common.internal.PendingResultUtil$ResultConverter
        // field-ref: com.google.android.gms.games.GamesMetadataClient->zzbh:com.google.android.gms.games.internal.zzbl
        // invoke: com.google.android.gms.games.zzu.<init>():void
        // invoke: com.google.android.gms.games.zzw.<init>():void
    }
    <init>(android.app.Activity, com.google.android.gms.games.Games$GamesOptions):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.games.zzs.<init>(android.app.Activity, com.google.android.gms.games.Games$GamesOptions):void
    }
    <init>(android.content.Context, com.google.android.gms.games.Games$GamesOptions):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.games.zzs.<init>(android.content.Context, com.google.android.gms.games.Games$GamesOptions):void
    }
    public getCurrentGame():com.google.android.gms.tasks.Task {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.games.zzv
        // invoke: com.google.android.gms.games.zzv.<init>(com.google.android.gms.games.GamesMetadataClient):void
        // invoke: com.google.android.gms.games.GamesMetadataClient.doRead(com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task
    }
    public loadGame():com.google.android.gms.tasks.Task {
        // registers=4, insnsUnits=19, instructions=10, tries=0
        // field-ref: com.google.android.gms.games.Games->GamesMetadata:com.google.android.gms.games.GamesMetadata
        // field-ref: com.google.android.gms.games.GamesMetadataClient->zzbg:com.google.android.gms.common.internal.PendingResultUtil$ResultConverter
        // field-ref: com.google.android.gms.games.GamesMetadataClient->zzbh:com.google.android.gms.games.internal.zzbl
        // invoke: com.google.android.gms.games.GamesMetadataClient.asGoogleApiClient():com.google.android.gms.common.api.GoogleApiClient
        // invoke: com.google.android.gms.games.GamesMetadata.loadGame(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.common.api.PendingResult
        // invoke: com.google.android.gms.games.internal.zzbd.zza(com.google.android.gms.common.api.PendingResult, com.google.android.gms.common.internal.PendingResultUtil$ResultConverter, com.google.android.gms.games.internal.zzbl):com.google.android.gms.tasks.Task
    }
}
