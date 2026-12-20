package com.facebook.ads;
// SourceFile: MediaViewVideoRenderer.java from classes.dex
public abstract class MediaViewVideoRenderer extends com.facebook.ads.internal.api.AdComponentFrameLayout {
    private com.facebook.ads.internal.api.MediaViewVideoRendererApi mMediaViewVideoRendererApi;
    protected com.facebook.ads.NativeAd nativeAd;
    protected com.facebook.ads.VideoAutoplayBehavior videoAutoplayBehavior;

    public <init>(android.content.Context):void {
        // registers=3, insnsUnits=12, instructions=5, tries=0
        // type-ref: com.facebook.ads.internal.api.AdViewConstructorParams
        // invoke: com.facebook.ads.internal.api.AdComponentFrameLayout.<init>(android.content.Context):void
        // invoke: com.facebook.ads.internal.api.AdViewConstructorParams.<init>(android.content.Context):void
        // invoke: com.facebook.ads.MediaViewVideoRenderer.initialize(com.facebook.ads.internal.api.AdViewConstructorParams):void
    }
    public <init>(android.content.Context, android.util.AttributeSet):void {
        // registers=4, insnsUnits=12, instructions=5, tries=0
        // type-ref: com.facebook.ads.internal.api.AdViewConstructorParams
        // invoke: com.facebook.ads.internal.api.AdComponentFrameLayout.<init>(android.content.Context, android.util.AttributeSet):void
        // invoke: com.facebook.ads.internal.api.AdViewConstructorParams.<init>(android.content.Context, android.util.AttributeSet):void
        // invoke: com.facebook.ads.MediaViewVideoRenderer.initialize(com.facebook.ads.internal.api.AdViewConstructorParams):void
    }
    public <init>(android.content.Context, android.util.AttributeSet, int):void {
        // registers=5, insnsUnits=12, instructions=5, tries=0
        // type-ref: com.facebook.ads.internal.api.AdViewConstructorParams
        // invoke: com.facebook.ads.internal.api.AdComponentFrameLayout.<init>(android.content.Context, android.util.AttributeSet, int):void
        // invoke: com.facebook.ads.internal.api.AdViewConstructorParams.<init>(android.content.Context, android.util.AttributeSet, int):void
        // invoke: com.facebook.ads.MediaViewVideoRenderer.initialize(com.facebook.ads.internal.api.AdViewConstructorParams):void
    }
    public <init>(android.content.Context, android.util.AttributeSet, int, int):void {
        // registers=6, insnsUnits=12, instructions=5, tries=0
        // type-ref: com.facebook.ads.internal.api.AdViewConstructorParams
        // invoke: com.facebook.ads.internal.api.AdComponentFrameLayout.<init>(android.content.Context, android.util.AttributeSet, int, int):void
        // invoke: com.facebook.ads.internal.api.AdViewConstructorParams.<init>(android.content.Context, android.util.AttributeSet, int, int):void
        // invoke: com.facebook.ads.MediaViewVideoRenderer.initialize(com.facebook.ads.internal.api.AdViewConstructorParams):void
    }
    private initialize(com.facebook.ads.internal.api.AdViewConstructorParams):void {
        // registers=3, insnsUnits=23, instructions=11, tries=0
        // field-ref: com.facebook.ads.MediaViewVideoRenderer->mMediaViewVideoRendererApi:com.facebook.ads.internal.api.MediaViewVideoRendererApi
        // field-ref: com.facebook.ads.MediaViewVideoRenderer->mMediaViewVideoRendererApi:com.facebook.ads.internal.api.MediaViewVideoRendererApi
        // invoke: com.facebook.ads.internal.api.AdViewConstructorParams.getContext():android.content.Context
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory.makeLoader(android.content.Context):com.facebook.ads.internal.dynamicloading.DynamicLoader
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoader.createMediaViewVideoRendererApi():com.facebook.ads.internal.api.MediaViewVideoRendererApi
        // invoke: com.facebook.ads.MediaViewVideoRenderer.attachAdComponentViewApi(com.facebook.ads.internal.api.AdComponentViewApiProvider):void
        // invoke: com.facebook.ads.internal.api.MediaViewVideoRendererApi.initialize(com.facebook.ads.internal.api.AdViewConstructorParams, com.facebook.ads.MediaViewVideoRenderer):void
    }
    public addView(android.view.View):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public addView(android.view.View, int):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public addView(android.view.View, int, int):void {
        // registers=4, insnsUnits=1, instructions=1, tries=0
    }
    public addView(android.view.View, int, android.view.ViewGroup$LayoutParams):void {
        // registers=4, insnsUnits=1, instructions=1, tries=0
    }
    public addView(android.view.View, android.view.ViewGroup$LayoutParams):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public destroy():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final disengageSeek(com.facebook.ads.VideoStartReason):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.MediaViewVideoRenderer->mMediaViewVideoRendererApi:com.facebook.ads.internal.api.MediaViewVideoRendererApi
        // invoke: com.facebook.ads.internal.api.MediaViewVideoRendererApi.disengageSeek(com.facebook.ads.VideoStartReason):void
    }
    public final engageSeek():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.MediaViewVideoRenderer->mMediaViewVideoRendererApi:com.facebook.ads.internal.api.MediaViewVideoRendererApi
        // invoke: com.facebook.ads.internal.api.MediaViewVideoRendererApi.engageSeek():void
    }
    public final getCurrentTimeMs():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.MediaViewVideoRenderer->mMediaViewVideoRendererApi:com.facebook.ads.internal.api.MediaViewVideoRendererApi
        // invoke: com.facebook.ads.internal.api.MediaViewVideoRendererApi.getCurrentTimeMs():int
    }
    public final getDuration():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.MediaViewVideoRenderer->mMediaViewVideoRendererApi:com.facebook.ads.internal.api.MediaViewVideoRendererApi
        // invoke: com.facebook.ads.internal.api.MediaViewVideoRendererApi.getDuration():int
    }
    public getMediaViewVideoRendererApi():com.facebook.ads.internal.api.MediaViewVideoRendererApi {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.MediaViewVideoRenderer->mMediaViewVideoRendererApi:com.facebook.ads.internal.api.MediaViewVideoRendererApi
    }
    final getVideoView():android.view.View {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.MediaViewVideoRenderer->mMediaViewVideoRendererApi:com.facebook.ads.internal.api.MediaViewVideoRendererApi
        // invoke: com.facebook.ads.internal.api.MediaViewVideoRendererApi.getVideoView():android.view.View
    }
    public final getVolume():float {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.MediaViewVideoRenderer->mMediaViewVideoRendererApi:com.facebook.ads.internal.api.MediaViewVideoRendererApi
        // invoke: com.facebook.ads.internal.api.MediaViewVideoRendererApi.getVolume():float
    }
    public onCompleted():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public onError():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public onPaused():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public onPlayed():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public onPrepared():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public onSeek():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public onSeekDisengaged():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public onSeekEngaged():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public onVolumeChanged():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final pause(boolean):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.MediaViewVideoRenderer->mMediaViewVideoRendererApi:com.facebook.ads.internal.api.MediaViewVideoRendererApi
        // invoke: com.facebook.ads.internal.api.MediaViewVideoRendererApi.pause(boolean):void
    }
    public final play(com.facebook.ads.VideoStartReason):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.MediaViewVideoRenderer->mMediaViewVideoRendererApi:com.facebook.ads.internal.api.MediaViewVideoRendererApi
        // invoke: com.facebook.ads.internal.api.MediaViewVideoRendererApi.play(com.facebook.ads.VideoStartReason):void
    }
    public final seekTo(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.MediaViewVideoRenderer->mMediaViewVideoRendererApi:com.facebook.ads.internal.api.MediaViewVideoRendererApi
        // invoke: com.facebook.ads.internal.api.MediaViewVideoRendererApi.seekTo(int):void
    }
    final setListener(java.lang.Object):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public setNativeAd(com.facebook.ads.NativeAd):void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.facebook.ads.MediaViewVideoRenderer->nativeAd:com.facebook.ads.NativeAd
        // field-ref: com.facebook.ads.MediaViewVideoRenderer->videoAutoplayBehavior:com.facebook.ads.VideoAutoplayBehavior
        // invoke: com.facebook.ads.NativeAd.getVideoAutoplayBehavior():com.facebook.ads.VideoAutoplayBehavior
    }
    public final setVolume(float):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.MediaViewVideoRenderer->mMediaViewVideoRendererApi:com.facebook.ads.internal.api.MediaViewVideoRendererApi
        // invoke: com.facebook.ads.internal.api.MediaViewVideoRendererApi.setVolume(float):void
    }
    public shouldAllowBackgroundPlayback():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final shouldAutoplay():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.MediaViewVideoRenderer->mMediaViewVideoRendererApi:com.facebook.ads.internal.api.MediaViewVideoRendererApi
        // invoke: com.facebook.ads.internal.api.MediaViewVideoRendererApi.shouldAutoplay():boolean
    }
    public unsetNativeAd():void {
        // registers=2, insnsUnits=8, instructions=5, tries=0
        // field-ref: com.facebook.ads.MediaViewVideoRenderer->nativeAd:com.facebook.ads.NativeAd
        // field-ref: com.facebook.ads.VideoAutoplayBehavior->DEFAULT:com.facebook.ads.VideoAutoplayBehavior
        // field-ref: com.facebook.ads.MediaViewVideoRenderer->videoAutoplayBehavior:com.facebook.ads.VideoAutoplayBehavior
    }
}
