package com.facebook.ads.internal.api;
// SourceFile: NativeAdApi.java from classes.dex
public  abstract interface NativeAdApi {
    public abstract getAdCreativeType():com.facebook.ads.NativeAd$AdCreativeType {
    }
    public abstract getVideoAutoplayBehavior():com.facebook.ads.VideoAutoplayBehavior {
    }
    public abstract registerViewForInteraction(android.view.View, com.facebook.ads.MediaView):void {
    }
    public abstract registerViewForInteraction(android.view.View, com.facebook.ads.MediaView, android.widget.ImageView):void {
    }
    public abstract registerViewForInteraction(android.view.View, com.facebook.ads.MediaView, android.widget.ImageView, java.util.List):void {
    }
    public abstract registerViewForInteraction(android.view.View, com.facebook.ads.MediaView, com.facebook.ads.MediaView):void {
    }
    public abstract registerViewForInteraction(android.view.View, com.facebook.ads.MediaView, com.facebook.ads.MediaView, java.util.List):void {
    }
    public abstract registerViewForInteraction(android.view.View, com.facebook.ads.MediaView, java.util.List):void {
    }
}
