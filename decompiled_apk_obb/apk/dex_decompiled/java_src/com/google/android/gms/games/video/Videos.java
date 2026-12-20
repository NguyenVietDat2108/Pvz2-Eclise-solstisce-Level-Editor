package com.google.android.gms.games.video;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public  abstract interface Videos {
    public static final int CAPTURE_OVERLAY_STATE_CAPTURE_STARTED;
    public static final int CAPTURE_OVERLAY_STATE_CAPTURE_STOPPED;
    public static final int CAPTURE_OVERLAY_STATE_DISMISSED;
    public static final int CAPTURE_OVERLAY_STATE_SHOWN;

    public abstract getCaptureCapabilities(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.common.api.PendingResult {
    }
    public abstract getCaptureOverlayIntent(com.google.android.gms.common.api.GoogleApiClient):android.content.Intent {
    }
    public abstract getCaptureState(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.common.api.PendingResult {
    }
    public abstract isCaptureAvailable(com.google.android.gms.common.api.GoogleApiClient, int):com.google.android.gms.common.api.PendingResult {
    }
    public abstract isCaptureSupported(com.google.android.gms.common.api.GoogleApiClient):boolean {
    }
    public abstract registerCaptureOverlayStateChangedListener(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.games.video.Videos$CaptureOverlayStateListener):void {
    }
    public abstract unregisterCaptureOverlayStateChangedListener(com.google.android.gms.common.api.GoogleApiClient):void {
    }
}
