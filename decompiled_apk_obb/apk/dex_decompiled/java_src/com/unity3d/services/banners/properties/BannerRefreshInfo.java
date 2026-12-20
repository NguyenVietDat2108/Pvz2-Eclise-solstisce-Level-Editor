package com.unity3d.services.banners.properties;
// SourceFile: BannerRefreshInfo.java from classes2.dex
public class BannerRefreshInfo {
    private static com.unity3d.services.banners.properties.BannerRefreshInfo instance;
    private java.util.HashMap _refreshRateMap;

    public <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.util.HashMap
        // field-ref: com.unity3d.services.banners.properties.BannerRefreshInfo->_refreshRateMap:java.util.HashMap
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
    }
    public static getInstance():com.unity3d.services.banners.properties.BannerRefreshInfo {
        // registers=1, insnsUnits=14, instructions=7, tries=0
        // type-ref: com.unity3d.services.banners.properties.BannerRefreshInfo
        // field-ref: com.unity3d.services.banners.properties.BannerRefreshInfo->instance:com.unity3d.services.banners.properties.BannerRefreshInfo
        // field-ref: com.unity3d.services.banners.properties.BannerRefreshInfo->instance:com.unity3d.services.banners.properties.BannerRefreshInfo
        // field-ref: com.unity3d.services.banners.properties.BannerRefreshInfo->instance:com.unity3d.services.banners.properties.BannerRefreshInfo
        // invoke: com.unity3d.services.banners.properties.BannerRefreshInfo.<init>():void
    }
    public getRefreshRate(java.lang.String):java.lang.Integer {
        // registers=3, insnsUnits=14, instructions=10, tries=1
        // type-ref: java.lang.Integer
        // field-ref: com.unity3d.services.banners.properties.BannerRefreshInfo->_refreshRateMap:java.util.HashMap
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
    }
    public setRefreshRate(java.lang.String, java.lang.Integer):void {
        // registers=4, insnsUnits=11, instructions=8, tries=1
        // field-ref: com.unity3d.services.banners.properties.BannerRefreshInfo->_refreshRateMap:java.util.HashMap
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
}
