package com.vungle.warren;
// SourceFile: DownloaderSizeProvider.java from classes2.dex
public class DownloaderSizeProvider implements com.vungle.warren.SizeProvider {
    private com.vungle.warren.persistence.CacheManager cacheManager;
    private final float cap;
    private com.vungle.warren.RuntimeValues runtimeValues;

    public <init>(com.vungle.warren.persistence.CacheManager, com.vungle.warren.RuntimeValues, float):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.vungle.warren.DownloaderSizeProvider->cacheManager:com.vungle.warren.persistence.CacheManager
        // field-ref: com.vungle.warren.DownloaderSizeProvider->runtimeValues:com.vungle.warren.RuntimeValues
        // field-ref: com.vungle.warren.DownloaderSizeProvider->cap:float
        // invoke: java.lang.Object.<init>():void
    }
    public getTargetSize():long {
        // registers=10, insnsUnits=54, instructions=31, tries=0
        // type-ref: com.vungle.warren.VungleSettings
        // field-ref: com.vungle.warren.DownloaderSizeProvider->runtimeValues:com.vungle.warren.RuntimeValues
        // field-ref: com.vungle.warren.RuntimeValues->settings:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.vungle.warren.DownloaderSizeProvider->cacheManager:com.vungle.warren.persistence.CacheManager
        // field-ref: com.vungle.warren.DownloaderSizeProvider->cap:float
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
        // invoke: com.vungle.warren.persistence.CacheManager.getBytesAvailable():long
        // invoke: com.vungle.warren.VungleSettings.getMaximumStorageForCleverCache():long
        // invoke: com.vungle.warren.VungleSettings.getMinimumSpaceForAd():long
        // invoke: java.lang.Math.max(long, long):long
        // invoke: java.lang.Math.min(long, long):long
        // invoke: java.lang.Math.max(long, long):long
    }
}
