package com.google.android.gms.internal.games;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes2.dex
public final class zzdx implements com.google.android.gms.games.video.Videos {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public final getCaptureCapabilities(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.common.api.PendingResult {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.games.zzdw
        // invoke: com.google.android.gms.internal.games.zzdw.<init>(com.google.android.gms.internal.games.zzdx, com.google.android.gms.common.api.GoogleApiClient):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.enqueue(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public final getCaptureOverlayIntent(com.google.android.gms.common.api.GoogleApiClient):android.content.Intent {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.games.internal.zzd
        // invoke: com.google.android.gms.games.internal.zzd.zzcd():android.content.Intent
    }
    public final getCaptureState(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.common.api.PendingResult {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.games.zzdz
        // invoke: com.google.android.gms.internal.games.zzdz.<init>(com.google.android.gms.internal.games.zzdx, com.google.android.gms.common.api.GoogleApiClient):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.enqueue(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public final isCaptureAvailable(com.google.android.gms.common.api.GoogleApiClient, int):com.google.android.gms.common.api.PendingResult {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.games.zzdy
        // invoke: com.google.android.gms.internal.games.zzdy.<init>(com.google.android.gms.internal.games.zzdx, com.google.android.gms.common.api.GoogleApiClient, int):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.enqueue(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public final isCaptureSupported(com.google.android.gms.common.api.GoogleApiClient):boolean {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.games.internal.zzd
        // invoke: com.google.android.gms.games.internal.zzd.zzcf():boolean
    }
    public final registerCaptureOverlayStateChangedListener(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.games.video.Videos$CaptureOverlayStateListener):void {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.common.api.GoogleApiClient, boolean):com.google.android.gms.games.internal.zzd
        // invoke: com.google.android.gms.common.api.GoogleApiClient.registerListener(java.lang.Object):com.google.android.gms.common.api.internal.ListenerHolder
        // invoke: com.google.android.gms.games.internal.zzd.zzh(com.google.android.gms.common.api.internal.ListenerHolder):void
    }
    public final unregisterCaptureOverlayStateChangedListener(com.google.android.gms.common.api.GoogleApiClient):void {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.common.api.GoogleApiClient, boolean):com.google.android.gms.games.internal.zzd
        // invoke: com.google.android.gms.games.internal.zzd.zzch():void
    }
}
