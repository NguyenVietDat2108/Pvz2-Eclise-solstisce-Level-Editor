package com.facebook.ads;
// SourceFile: MediaView.java from classes.dex
public class MediaView extends com.facebook.ads.internal.api.AdNativeComponentView {
    private com.facebook.ads.internal.api.AdViewConstructorParams mConstructorParams;
    private com.facebook.ads.internal.api.MediaViewApi mMediaViewApi;

    public <init>(android.content.Context):void {
        // registers=3, insnsUnits=12, instructions=5, tries=0
        // type-ref: com.facebook.ads.internal.api.AdViewConstructorParams
        // invoke: com.facebook.ads.internal.api.AdNativeComponentView.<init>(android.content.Context):void
        // invoke: com.facebook.ads.internal.api.AdViewConstructorParams.<init>(android.content.Context):void
        // invoke: com.facebook.ads.MediaView.initializeSelf(com.facebook.ads.internal.api.AdViewConstructorParams):void
    }
    public <init>(android.content.Context, android.util.AttributeSet):void {
        // registers=4, insnsUnits=12, instructions=5, tries=0
        // type-ref: com.facebook.ads.internal.api.AdViewConstructorParams
        // invoke: com.facebook.ads.internal.api.AdNativeComponentView.<init>(android.content.Context, android.util.AttributeSet):void
        // invoke: com.facebook.ads.internal.api.AdViewConstructorParams.<init>(android.content.Context, android.util.AttributeSet):void
        // invoke: com.facebook.ads.MediaView.initializeSelf(com.facebook.ads.internal.api.AdViewConstructorParams):void
    }
    public <init>(android.content.Context, android.util.AttributeSet, int):void {
        // registers=5, insnsUnits=12, instructions=5, tries=0
        // type-ref: com.facebook.ads.internal.api.AdViewConstructorParams
        // invoke: com.facebook.ads.internal.api.AdNativeComponentView.<init>(android.content.Context, android.util.AttributeSet, int):void
        // invoke: com.facebook.ads.internal.api.AdViewConstructorParams.<init>(android.content.Context, android.util.AttributeSet, int):void
        // invoke: com.facebook.ads.MediaView.initializeSelf(com.facebook.ads.internal.api.AdViewConstructorParams):void
    }
    public <init>(android.content.Context, android.util.AttributeSet, int, int):void {
        // registers=6, insnsUnits=12, instructions=5, tries=0
        // type-ref: com.facebook.ads.internal.api.AdViewConstructorParams
        // invoke: com.facebook.ads.internal.api.AdNativeComponentView.<init>(android.content.Context, android.util.AttributeSet, int, int):void
        // invoke: com.facebook.ads.internal.api.AdViewConstructorParams.<init>(android.content.Context, android.util.AttributeSet, int, int):void
        // invoke: com.facebook.ads.MediaView.initializeSelf(com.facebook.ads.internal.api.AdViewConstructorParams):void
    }
    static access$002(com.facebook.ads.MediaView, com.facebook.ads.internal.api.AdComponentViewApi):com.facebook.ads.internal.api.AdComponentViewApi {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.MediaView->mAdComponentViewApi:com.facebook.ads.internal.api.AdComponentViewApi
    }
    static access$100(com.facebook.ads.MediaView):com.facebook.ads.internal.api.MediaViewApi {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.MediaView->mMediaViewApi:com.facebook.ads.internal.api.MediaViewApi
    }
    static access$102(com.facebook.ads.MediaView, com.facebook.ads.internal.api.MediaViewApi):com.facebook.ads.internal.api.MediaViewApi {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.MediaView->mMediaViewApi:com.facebook.ads.internal.api.MediaViewApi
    }
    static access$200(com.facebook.ads.MediaView):com.facebook.ads.internal.api.AdViewConstructorParams {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.MediaView->mConstructorParams:com.facebook.ads.internal.api.AdViewConstructorParams
    }
    static access$300(com.facebook.ads.MediaView, com.facebook.ads.internal.api.AdComponentViewApiProvider):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.MediaView.attachAdComponentViewApi(com.facebook.ads.internal.api.AdComponentViewApiProvider):void
    }
    private initializeSelf(com.facebook.ads.internal.api.AdViewConstructorParams):void {
        // registers=3, insnsUnits=25, instructions=12, tries=0
        // field-ref: com.facebook.ads.MediaView->mConstructorParams:com.facebook.ads.internal.api.AdViewConstructorParams
        // field-ref: com.facebook.ads.MediaView->mMediaViewApi:com.facebook.ads.internal.api.MediaViewApi
        // field-ref: com.facebook.ads.MediaView->mMediaViewApi:com.facebook.ads.internal.api.MediaViewApi
        // invoke: com.facebook.ads.internal.api.AdViewConstructorParams.getContext():android.content.Context
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory.makeLoader(android.content.Context):com.facebook.ads.internal.dynamicloading.DynamicLoader
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoader.createMediaViewApi():com.facebook.ads.internal.api.MediaViewApi
        // invoke: com.facebook.ads.MediaView.attachAdComponentViewApi(com.facebook.ads.internal.api.AdComponentViewApiProvider):void
        // invoke: com.facebook.ads.internal.api.MediaViewApi.initialize(com.facebook.ads.internal.api.AdViewConstructorParams, com.facebook.ads.MediaView):void
    }
    public destroy():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.MediaView->mMediaViewApi:com.facebook.ads.internal.api.MediaViewApi
        // invoke: com.facebook.ads.internal.api.MediaViewApi.destroy():void
    }
    public getAdContentsView():android.view.View {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.MediaView->mMediaViewApi:com.facebook.ads.internal.api.MediaViewApi
        // invoke: com.facebook.ads.internal.api.MediaViewApi.getAdContentsView():android.view.View
    }
    public getMediaHeight():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.MediaView->mMediaViewApi:com.facebook.ads.internal.api.MediaViewApi
        // invoke: com.facebook.ads.internal.api.MediaViewApi.getMediaHeight():int
    }
    public getMediaViewApi():com.facebook.ads.internal.api.MediaViewApi {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.MediaView->mMediaViewApi:com.facebook.ads.internal.api.MediaViewApi
    }
    public getMediaWidth():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.MediaView->mMediaViewApi:com.facebook.ads.internal.api.MediaViewApi
        // invoke: com.facebook.ads.internal.api.MediaViewApi.getMediaWidth():int
    }
    public repair(java.lang.Throwable):void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.facebook.ads.MediaView$1
        // invoke: com.facebook.ads.MediaView$1.<init>(com.facebook.ads.MediaView):void
        // invoke: com.facebook.ads.MediaView.post(java.lang.Runnable):boolean
    }
    public setListener(com.facebook.ads.MediaViewListener):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.MediaView->mMediaViewApi:com.facebook.ads.internal.api.MediaViewApi
        // invoke: com.facebook.ads.internal.api.MediaViewApi.setListener(com.facebook.ads.MediaViewListener):void
    }
    public setVideoRenderer(com.facebook.ads.MediaViewVideoRenderer):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.MediaView->mMediaViewApi:com.facebook.ads.internal.api.MediaViewApi
        // invoke: com.facebook.ads.internal.api.MediaViewApi.setVideoRenderer(com.facebook.ads.MediaViewVideoRenderer):void
    }
}
