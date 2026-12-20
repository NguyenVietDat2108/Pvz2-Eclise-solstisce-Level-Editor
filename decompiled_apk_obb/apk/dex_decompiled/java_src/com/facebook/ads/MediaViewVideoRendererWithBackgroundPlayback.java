package com.facebook.ads;
// SourceFile: MediaViewVideoRendererWithBackgroundPlayback.java from classes.dex
public final class MediaViewVideoRendererWithBackgroundPlayback extends com.facebook.ads.MediaViewVideoRenderer {
    private com.facebook.ads.internal.api.DefaultMediaViewVideoRendererApi mDefaultMediaViewVideoRendererApi;

    public <init>(android.content.Context):void {
        // registers=2, insnsUnits=7, instructions=3, tries=0
        // invoke: com.facebook.ads.MediaViewVideoRenderer.<init>(android.content.Context):void
        // invoke: com.facebook.ads.MediaViewVideoRendererWithBackgroundPlayback.initialize(android.content.Context):void
    }
    public <init>(android.content.Context, android.util.AttributeSet):void {
        // registers=3, insnsUnits=7, instructions=3, tries=0
        // invoke: com.facebook.ads.MediaViewVideoRenderer.<init>(android.content.Context, android.util.AttributeSet):void
        // invoke: com.facebook.ads.MediaViewVideoRendererWithBackgroundPlayback.initialize(android.content.Context):void
    }
    public <init>(android.content.Context, android.util.AttributeSet, int):void {
        // registers=4, insnsUnits=7, instructions=3, tries=0
        // invoke: com.facebook.ads.MediaViewVideoRenderer.<init>(android.content.Context, android.util.AttributeSet, int):void
        // invoke: com.facebook.ads.MediaViewVideoRendererWithBackgroundPlayback.initialize(android.content.Context):void
    }
    public <init>(android.content.Context, android.util.AttributeSet, int, int):void {
        // registers=5, insnsUnits=7, instructions=3, tries=0
        // invoke: com.facebook.ads.MediaViewVideoRenderer.<init>(android.content.Context, android.util.AttributeSet, int, int):void
        // invoke: com.facebook.ads.MediaViewVideoRendererWithBackgroundPlayback.initialize(android.content.Context):void
    }
    private initialize(android.content.Context):void {
        // registers=5, insnsUnits=19, instructions=10, tries=0
        // field-ref: com.facebook.ads.MediaViewVideoRendererWithBackgroundPlayback->mDefaultMediaViewVideoRendererApi:com.facebook.ads.internal.api.DefaultMediaViewVideoRendererApi
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory.makeLoader(android.content.Context):com.facebook.ads.internal.dynamicloading.DynamicLoader
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoader.createDefaultMediaViewVideoRendererApi():com.facebook.ads.internal.api.DefaultMediaViewVideoRendererApi
        // invoke: com.facebook.ads.MediaViewVideoRendererWithBackgroundPlayback.getMediaViewVideoRendererApi():com.facebook.ads.internal.api.MediaViewVideoRendererApi
        // invoke: com.facebook.ads.internal.api.DefaultMediaViewVideoRendererApi.initialize(android.content.Context, com.facebook.ads.MediaViewVideoRenderer, com.facebook.ads.internal.api.MediaViewVideoRendererApi, int):void
    }
    public onPrepared():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.facebook.ads.MediaViewVideoRendererWithBackgroundPlayback->mDefaultMediaViewVideoRendererApi:com.facebook.ads.internal.api.DefaultMediaViewVideoRendererApi
        // invoke: com.facebook.ads.MediaViewVideoRenderer.onPrepared():void
        // invoke: com.facebook.ads.internal.api.DefaultMediaViewVideoRendererApi.onPrepared():void
    }
    public shouldAllowBackgroundPlayback():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
}
