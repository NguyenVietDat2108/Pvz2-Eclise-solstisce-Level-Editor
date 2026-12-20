package com.facebook.ads.internal.api;
// SourceFile: AdComponentFrameLayout.java from classes.dex
public abstract class AdComponentFrameLayout extends android.widget.FrameLayout implements com.facebook.ads.internal.api.AdComponentView {
    private com.facebook.ads.internal.api.AdComponentViewApi mAdComponentViewApi;
    private final com.facebook.ads.internal.api.AdComponentViewParentApi mAdComponentViewParentApi;

    public <init>(android.content.Context):void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.facebook.ads.internal.api.AdComponentFrameLayout$1
        // field-ref: com.facebook.ads.internal.api.AdComponentFrameLayout->mAdComponentViewParentApi:com.facebook.ads.internal.api.AdComponentViewParentApi
        // invoke: android.widget.FrameLayout.<init>(android.content.Context):void
        // invoke: com.facebook.ads.internal.api.AdComponentFrameLayout$1.<init>(com.facebook.ads.internal.api.AdComponentFrameLayout):void
    }
    public <init>(android.content.Context, android.util.AttributeSet):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.facebook.ads.internal.api.AdComponentFrameLayout$1
        // field-ref: com.facebook.ads.internal.api.AdComponentFrameLayout->mAdComponentViewParentApi:com.facebook.ads.internal.api.AdComponentViewParentApi
        // invoke: android.widget.FrameLayout.<init>(android.content.Context, android.util.AttributeSet):void
        // invoke: com.facebook.ads.internal.api.AdComponentFrameLayout$1.<init>(com.facebook.ads.internal.api.AdComponentFrameLayout):void
    }
    public <init>(android.content.Context, android.util.AttributeSet, int):void {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.facebook.ads.internal.api.AdComponentFrameLayout$1
        // field-ref: com.facebook.ads.internal.api.AdComponentFrameLayout->mAdComponentViewParentApi:com.facebook.ads.internal.api.AdComponentViewParentApi
        // invoke: android.widget.FrameLayout.<init>(android.content.Context, android.util.AttributeSet, int):void
        // invoke: com.facebook.ads.internal.api.AdComponentFrameLayout$1.<init>(com.facebook.ads.internal.api.AdComponentFrameLayout):void
    }
    public <init>(android.content.Context, android.util.AttributeSet, int, int):void {
        // registers=5, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.facebook.ads.internal.api.AdComponentFrameLayout$1
        // field-ref: com.facebook.ads.internal.api.AdComponentFrameLayout->mAdComponentViewParentApi:com.facebook.ads.internal.api.AdComponentViewParentApi
        // invoke: android.widget.FrameLayout.<init>(android.content.Context, android.util.AttributeSet, int, int):void
        // invoke: com.facebook.ads.internal.api.AdComponentFrameLayout$1.<init>(com.facebook.ads.internal.api.AdComponentFrameLayout):void
    }
    static access$001(com.facebook.ads.internal.api.AdComponentFrameLayout, android.view.ViewGroup$LayoutParams):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: android.widget.FrameLayout.setLayoutParams(android.view.ViewGroup$LayoutParams):void
    }
    static access$1001(com.facebook.ads.internal.api.AdComponentFrameLayout, android.view.View, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: android.widget.FrameLayout.addView(android.view.View, int):void
    }
    static access$101(com.facebook.ads.internal.api.AdComponentFrameLayout, int, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: android.widget.FrameLayout.onMeasure(int, int):void
    }
    static access$1101(com.facebook.ads.internal.api.AdComponentFrameLayout, android.view.View, android.view.ViewGroup$LayoutParams):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: android.widget.FrameLayout.addView(android.view.View, android.view.ViewGroup$LayoutParams):void
    }
    static access$1201(com.facebook.ads.internal.api.AdComponentFrameLayout, android.view.View, int, int):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: android.widget.FrameLayout.addView(android.view.View, int, int):void
    }
    static access$201(com.facebook.ads.internal.api.AdComponentFrameLayout):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: android.widget.FrameLayout.onAttachedToWindow():void
    }
    static access$301(com.facebook.ads.internal.api.AdComponentFrameLayout):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: android.widget.FrameLayout.onDetachedFromWindow():void
    }
    static access$401(com.facebook.ads.internal.api.AdComponentFrameLayout, int, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: android.widget.FrameLayout.setMeasuredDimension(int, int):void
    }
    static access$501(com.facebook.ads.internal.api.AdComponentFrameLayout, android.view.View):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: android.widget.FrameLayout.bringChildToFront(android.view.View):void
    }
    static access$601(com.facebook.ads.internal.api.AdComponentFrameLayout, boolean):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: android.widget.FrameLayout.onWindowFocusChanged(boolean):void
    }
    static access$701(com.facebook.ads.internal.api.AdComponentFrameLayout, android.view.View, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: android.widget.FrameLayout.onVisibilityChanged(android.view.View, int):void
    }
    static access$801(com.facebook.ads.internal.api.AdComponentFrameLayout, android.view.View, int, android.view.ViewGroup$LayoutParams):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: android.widget.FrameLayout.addView(android.view.View, int, android.view.ViewGroup$LayoutParams):void
    }
    static access$901(com.facebook.ads.internal.api.AdComponentFrameLayout, android.view.View):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: android.widget.FrameLayout.addView(android.view.View):void
    }
    public addView(android.view.View):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.facebook.ads.internal.api.AdComponentFrameLayout->mAdComponentViewApi:com.facebook.ads.internal.api.AdComponentViewApi
        // invoke: com.facebook.ads.internal.api.AdComponentViewApi.addView(android.view.View):void
        // invoke: android.widget.FrameLayout.addView(android.view.View):void
    }
    public addView(android.view.View, int):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.facebook.ads.internal.api.AdComponentFrameLayout->mAdComponentViewApi:com.facebook.ads.internal.api.AdComponentViewApi
        // invoke: com.facebook.ads.internal.api.AdComponentViewApi.addView(android.view.View, int):void
        // invoke: android.widget.FrameLayout.addView(android.view.View, int):void
    }
    public addView(android.view.View, int, int):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.facebook.ads.internal.api.AdComponentFrameLayout->mAdComponentViewApi:com.facebook.ads.internal.api.AdComponentViewApi
        // invoke: com.facebook.ads.internal.api.AdComponentViewApi.addView(android.view.View, int, int):void
        // invoke: android.widget.FrameLayout.addView(android.view.View, int, int):void
    }
    public addView(android.view.View, int, android.view.ViewGroup$LayoutParams):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.facebook.ads.internal.api.AdComponentFrameLayout->mAdComponentViewApi:com.facebook.ads.internal.api.AdComponentViewApi
        // invoke: com.facebook.ads.internal.api.AdComponentViewApi.addView(android.view.View, int, android.view.ViewGroup$LayoutParams):void
        // invoke: android.widget.FrameLayout.addView(android.view.View, int, android.view.ViewGroup$LayoutParams):void
    }
    public addView(android.view.View, android.view.ViewGroup$LayoutParams):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.facebook.ads.internal.api.AdComponentFrameLayout->mAdComponentViewApi:com.facebook.ads.internal.api.AdComponentViewApi
        // invoke: com.facebook.ads.internal.api.AdComponentViewApi.addView(android.view.View, android.view.ViewGroup$LayoutParams):void
        // invoke: android.widget.FrameLayout.addView(android.view.View, android.view.ViewGroup$LayoutParams):void
    }
    protected attachAdComponentViewApi(com.facebook.ads.internal.api.AdComponentViewApiProvider):void {
        // registers=4, insnsUnits=35, instructions=18, tries=0
        // const-string: "AdComponentViewApi can't be attached more then once."
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.facebook.ads.internal.api.AdComponentFrameLayout->mAdComponentViewApi:com.facebook.ads.internal.api.AdComponentViewApi
        // field-ref: com.facebook.ads.internal.api.AdComponentFrameLayout->mAdComponentViewParentApi:com.facebook.ads.internal.api.AdComponentViewParentApi
        // field-ref: com.facebook.ads.internal.api.AdComponentFrameLayout->mAdComponentViewApi:com.facebook.ads.internal.api.AdComponentViewApi
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory.isFallbackMode():boolean
        // invoke: com.facebook.ads.internal.api.AdComponentViewApiProvider.getAdComponentViewApi():com.facebook.ads.internal.api.AdComponentViewApi
        // invoke: com.facebook.ads.internal.api.AdComponentViewApi.onAttachedToView(com.facebook.ads.internal.api.AdComponentView, com.facebook.ads.internal.api.AdComponentViewParentApi):void
        // invoke: com.facebook.ads.internal.api.AdComponentViewApiProvider.getAdComponentViewApi():com.facebook.ads.internal.api.AdComponentViewApi
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    protected onAttachedToWindow():void {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.facebook.ads.internal.api.AdComponentFrameLayout->mAdComponentViewApi:com.facebook.ads.internal.api.AdComponentViewApi
        // invoke: com.facebook.ads.internal.api.AdComponentViewApi.onAttachedToWindow():void
        // invoke: android.widget.FrameLayout.onAttachedToWindow():void
    }
    protected onDetachedFromWindow():void {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.facebook.ads.internal.api.AdComponentFrameLayout->mAdComponentViewApi:com.facebook.ads.internal.api.AdComponentViewApi
        // invoke: com.facebook.ads.internal.api.AdComponentViewApi.onDetachedFromWindow():void
        // invoke: android.widget.FrameLayout.onDetachedFromWindow():void
    }
    protected onMeasure(int, int):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.facebook.ads.internal.api.AdComponentFrameLayout->mAdComponentViewApi:com.facebook.ads.internal.api.AdComponentViewApi
        // invoke: com.facebook.ads.internal.api.AdComponentViewApi.onMeasure(int, int):void
        // invoke: android.widget.FrameLayout.onMeasure(int, int):void
    }
    protected onVisibilityChanged(android.view.View, int):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.facebook.ads.internal.api.AdComponentFrameLayout->mAdComponentViewApi:com.facebook.ads.internal.api.AdComponentViewApi
        // invoke: com.facebook.ads.internal.api.AdComponentViewApi.onVisibilityChanged(android.view.View, int):void
        // invoke: android.widget.FrameLayout.onVisibilityChanged(android.view.View, int):void
    }
    public onWindowFocusChanged(boolean):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.facebook.ads.internal.api.AdComponentFrameLayout->mAdComponentViewApi:com.facebook.ads.internal.api.AdComponentViewApi
        // invoke: com.facebook.ads.internal.api.AdComponentViewApi.onWindowFocusChanged(boolean):void
        // invoke: android.widget.FrameLayout.onWindowFocusChanged(boolean):void
    }
    public setLayoutParams(android.view.ViewGroup$LayoutParams):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.facebook.ads.internal.api.AdComponentFrameLayout->mAdComponentViewApi:com.facebook.ads.internal.api.AdComponentViewApi
        // invoke: com.facebook.ads.internal.api.AdComponentViewApi.setLayoutParams(android.view.ViewGroup$LayoutParams):void
        // invoke: android.widget.FrameLayout.setLayoutParams(android.view.ViewGroup$LayoutParams):void
    }
}
