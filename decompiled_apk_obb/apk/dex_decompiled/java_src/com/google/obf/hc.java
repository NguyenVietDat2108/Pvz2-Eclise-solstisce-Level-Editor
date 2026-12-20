package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public class hc extends com.google.obf.hn {
    protected final com.google.ads.interactivemedia.v3.api.player.ContentProgressProvider a;

    public <init>(com.google.ads.interactivemedia.v3.api.player.ContentProgressProvider, long):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.hc->a:com.google.ads.interactivemedia.v3.api.player.ContentProgressProvider
        // invoke: com.google.obf.hn.<init>(long):void
    }
    public a():com.google.ads.interactivemedia.v3.api.player.VideoProgressUpdate {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // const-string: "IMASDK"
        // const-string: "ContentProgressProvider.getContentProgress() is null. Use VideoProgressUpdate.VIDEO_TIME_NOT_READY instead."
        // field-ref: com.google.obf.hc->a:com.google.ads.interactivemedia.v3.api.player.ContentProgressProvider
        // field-ref: com.google.ads.interactivemedia.v3.api.player.VideoProgressUpdate->VIDEO_TIME_NOT_READY:com.google.ads.interactivemedia.v3.api.player.VideoProgressUpdate
        // invoke: com.google.ads.interactivemedia.v3.api.player.ContentProgressProvider.getContentProgress():com.google.ads.interactivemedia.v3.api.player.VideoProgressUpdate
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
}
