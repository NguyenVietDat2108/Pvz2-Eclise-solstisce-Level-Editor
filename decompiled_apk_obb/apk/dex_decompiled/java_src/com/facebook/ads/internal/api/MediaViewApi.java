package com.facebook.ads.internal.api;
// SourceFile: MediaViewApi.java from classes.dex
public  abstract interface MediaViewApi implements com.facebook.ads.internal.api.AdComponentViewApiProvider {
    public abstract destroy():void {
    }
    public abstract getAdContentsView():android.view.View {
    }
    public abstract getMediaHeight():int {
    }
    public abstract getMediaWidth():int {
    }
    public abstract initialize(com.facebook.ads.internal.api.AdViewConstructorParams, com.facebook.ads.MediaView):void {
    }
    public abstract setListener(com.facebook.ads.MediaViewListener):void {
    }
    public abstract setVideoRenderer(com.facebook.ads.MediaViewVideoRenderer):void {
    }
}
