package com.google.android.gms.games;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public class VideosClient extends com.google.android.gms.internal.games.zzs {
    public static final int CAPTURE_OVERLAY_STATE_CAPTURE_STARTED;
    public static final int CAPTURE_OVERLAY_STATE_CAPTURE_STOPPED;
    public static final int CAPTURE_OVERLAY_STATE_DISMISSED;
    public static final int CAPTURE_OVERLAY_STATE_SHOWN;
    private static final com.google.android.gms.common.internal.PendingResultUtil$ResultConverter zzez;
    private static final com.google.android.gms.common.internal.PendingResultUtil$ResultConverter zzfa;
    private static final com.google.android.gms.common.internal.PendingResultUtil$ResultConverter zzfb;

    static <clinit>():void {
        // registers=1, insnsUnits=22, instructions=10, tries=0
        // type-ref: com.google.android.gms.games.zzcz
        // type-ref: com.google.android.gms.games.zzdc
        // type-ref: com.google.android.gms.games.zzdb
        // field-ref: com.google.android.gms.games.VideosClient->zzez:com.google.android.gms.common.internal.PendingResultUtil$ResultConverter
        // field-ref: com.google.android.gms.games.VideosClient->zzfa:com.google.android.gms.common.internal.PendingResultUtil$ResultConverter
        // field-ref: com.google.android.gms.games.VideosClient->zzfb:com.google.android.gms.common.internal.PendingResultUtil$ResultConverter
        // invoke: com.google.android.gms.games.zzcz.<init>():void
        // invoke: com.google.android.gms.games.zzdc.<init>():void
        // invoke: com.google.android.gms.games.zzdb.<init>():void
    }
    <init>(android.app.Activity, com.google.android.gms.games.Games$GamesOptions):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.games.zzs.<init>(android.app.Activity, com.google.android.gms.games.Games$GamesOptions):void
    }
    <init>(android.content.Context, com.google.android.gms.games.Games$GamesOptions):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.games.zzs.<init>(android.content.Context, com.google.android.gms.games.Games$GamesOptions):void
    }
    public getCaptureCapabilities():com.google.android.gms.tasks.Task {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // field-ref: com.google.android.gms.games.Games->Videos:com.google.android.gms.games.video.Videos
        // field-ref: com.google.android.gms.games.VideosClient->zzfb:com.google.android.gms.common.internal.PendingResultUtil$ResultConverter
        // invoke: com.google.android.gms.games.VideosClient.asGoogleApiClient():com.google.android.gms.common.api.GoogleApiClient
        // invoke: com.google.android.gms.games.video.Videos.getCaptureCapabilities(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.common.api.PendingResult
        // invoke: com.google.android.gms.games.internal.zzbd.toTask(com.google.android.gms.common.api.PendingResult, com.google.android.gms.common.internal.PendingResultUtil$ResultConverter):com.google.android.gms.tasks.Task
    }
    public getCaptureOverlayIntent():com.google.android.gms.tasks.Task {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.games.zzcw
        // invoke: com.google.android.gms.games.zzcw.<init>(com.google.android.gms.games.VideosClient):void
        // invoke: com.google.android.gms.games.VideosClient.doRead(com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task
    }
    public getCaptureState():com.google.android.gms.tasks.Task {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // field-ref: com.google.android.gms.games.Games->Videos:com.google.android.gms.games.video.Videos
        // field-ref: com.google.android.gms.games.VideosClient->zzfa:com.google.android.gms.common.internal.PendingResultUtil$ResultConverter
        // invoke: com.google.android.gms.games.VideosClient.asGoogleApiClient():com.google.android.gms.common.api.GoogleApiClient
        // invoke: com.google.android.gms.games.video.Videos.getCaptureState(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.common.api.PendingResult
        // invoke: com.google.android.gms.games.internal.zzbd.toTask(com.google.android.gms.common.api.PendingResult, com.google.android.gms.common.internal.PendingResultUtil$ResultConverter):com.google.android.gms.tasks.Task
    }
    public isCaptureAvailable(int):com.google.android.gms.tasks.Task {
        // registers=4, insnsUnits=17, instructions=9, tries=0
        // field-ref: com.google.android.gms.games.Games->Videos:com.google.android.gms.games.video.Videos
        // field-ref: com.google.android.gms.games.VideosClient->zzez:com.google.android.gms.common.internal.PendingResultUtil$ResultConverter
        // invoke: com.google.android.gms.games.VideosClient.asGoogleApiClient():com.google.android.gms.common.api.GoogleApiClient
        // invoke: com.google.android.gms.games.video.Videos.isCaptureAvailable(com.google.android.gms.common.api.GoogleApiClient, int):com.google.android.gms.common.api.PendingResult
        // invoke: com.google.android.gms.games.internal.zzbd.toTask(com.google.android.gms.common.api.PendingResult, com.google.android.gms.common.internal.PendingResultUtil$ResultConverter):com.google.android.gms.tasks.Task
    }
    public isCaptureSupported():com.google.android.gms.tasks.Task {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.games.zzcy
        // invoke: com.google.android.gms.games.zzcy.<init>(com.google.android.gms.games.VideosClient):void
        // invoke: com.google.android.gms.games.VideosClient.doRead(com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task
    }
    public registerOnCaptureOverlayStateChangedListener(com.google.android.gms.games.VideosClient$OnCaptureOverlayStateListener):com.google.android.gms.tasks.Task {
        // registers=4, insnsUnits=29, instructions=14, tries=0
        // type-ref: com.google.android.gms.games.VideosClient$OnCaptureOverlayStateListener
        // type-ref: com.google.android.gms.games.zzcx
        // type-ref: com.google.android.gms.games.zzda
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: com.google.android.gms.games.VideosClient.registerListener(java.lang.Object, java.lang.String):com.google.android.gms.common.api.internal.ListenerHolder
        // invoke: com.google.android.gms.games.zzcx.<init>(com.google.android.gms.games.VideosClient, com.google.android.gms.common.api.internal.ListenerHolder, com.google.android.gms.common.api.internal.ListenerHolder):void
        // invoke: com.google.android.gms.common.api.internal.ListenerHolder.getListenerKey():com.google.android.gms.common.api.internal.ListenerHolder$ListenerKey
        // invoke: com.google.android.gms.games.zzda.<init>(com.google.android.gms.games.VideosClient, com.google.android.gms.common.api.internal.ListenerHolder$ListenerKey):void
        // invoke: com.google.android.gms.games.VideosClient.doRegisterEventListener(com.google.android.gms.common.api.internal.RegisterListenerMethod, com.google.android.gms.common.api.internal.UnregisterListenerMethod):com.google.android.gms.tasks.Task
    }
    public unregisterOnCaptureOverlayStateChangedListener(com.google.android.gms.games.VideosClient$OnCaptureOverlayStateListener):com.google.android.gms.tasks.Task {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // type-ref: com.google.android.gms.games.VideosClient$OnCaptureOverlayStateListener
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: com.google.android.gms.common.api.internal.ListenerHolders.createListenerKey(java.lang.Object, java.lang.String):com.google.android.gms.common.api.internal.ListenerHolder$ListenerKey
        // invoke: com.google.android.gms.games.VideosClient.doUnregisterEventListener(com.google.android.gms.common.api.internal.ListenerHolder$ListenerKey):com.google.android.gms.tasks.Task
    }
}
