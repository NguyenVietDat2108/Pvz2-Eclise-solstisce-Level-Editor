package com.facebook.ads.internal.api;
// SourceFile: DefaultMediaViewVideoRendererApi.java from classes.dex
public  abstract interface DefaultMediaViewVideoRendererApi {
    public static final int MEDIA_VIEW_RENDERER_CHILD_TYPE_BACKGROUND_PLAYBACK;
    public static final int MEDIA_VIEW_RENDERER_CHILD_TYPE_DEFAULT;

    public abstract initialize(android.content.Context, com.facebook.ads.MediaViewVideoRenderer, com.facebook.ads.internal.api.MediaViewVideoRendererApi, int):void {
    }
    public abstract onPrepared():void {
    }
}
