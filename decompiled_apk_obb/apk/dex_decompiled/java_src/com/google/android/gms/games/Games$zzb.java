package com.google.android.gms.games;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
class Games$zzb extends com.google.android.gms.common.api.Api$AbstractClientBuilder {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.common.api.Api$AbstractClientBuilder.<init>():void
    }
    <init>(com.google.android.gms.games.zzi):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.games.Games$zzb.<init>():void
    }
    public buildClient(android.content.Context, android.os.Looper, com.google.android.gms.common.internal.ClientSettings, java.lang.Object, com.google.android.gms.common.api.GoogleApiClient$ConnectionCallbacks, com.google.android.gms.common.api.GoogleApiClient$OnConnectionFailedListener):com.google.android.gms.common.api.Api$Client {
        // registers=14, insnsUnits=27, instructions=17, tries=0
        // type-ref: com.google.android.gms.games.Games$GamesOptions
        // type-ref: com.google.android.gms.games.Games$GamesOptions$Builder
        // type-ref: com.google.android.gms.games.internal.zzd
        // invoke: com.google.android.gms.games.Games$GamesOptions$Builder.<init>(com.google.android.gms.games.zzi):void
        // invoke: com.google.android.gms.games.Games$GamesOptions$Builder.build():com.google.android.gms.games.Games$GamesOptions
        // invoke: com.google.android.gms.games.internal.zzd.<init>(android.content.Context, android.os.Looper, com.google.android.gms.common.internal.ClientSettings, com.google.android.gms.games.Games$GamesOptions, com.google.android.gms.common.api.GoogleApiClient$ConnectionCallbacks, com.google.android.gms.common.api.GoogleApiClient$OnConnectionFailedListener):void
    }
    public getPriority():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
}
