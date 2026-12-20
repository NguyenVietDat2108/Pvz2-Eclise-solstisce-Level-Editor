package com.unity3d.ads.properties;
// SourceFile: AdsProperties.java from classes2.dex
public class AdsProperties {
    private static com.unity3d.ads.IUnityAdsListener _listener;
    private static java.util.Set _listeners;

    static <clinit>():void {
        // registers=1, insnsUnits=12, instructions=6, tries=0
        // type-ref: java.util.LinkedHashSet
        // field-ref: com.unity3d.ads.properties.AdsProperties->_listeners:java.util.Set
        // invoke: java.util.LinkedHashSet.<init>():void
        // invoke: java.util.Collections.synchronizedSet(java.util.Set):java.util.Set
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static addListener(com.unity3d.ads.IUnityAdsListener):void {
        // registers=2, insnsUnits=22, instructions=11, tries=0
        // field-ref: com.unity3d.ads.properties.AdsProperties->_listener:com.unity3d.ads.IUnityAdsListener
        // field-ref: com.unity3d.ads.properties.AdsProperties->_listener:com.unity3d.ads.IUnityAdsListener
        // field-ref: com.unity3d.ads.properties.AdsProperties->_listeners:java.util.Set
        // field-ref: com.unity3d.ads.properties.AdsProperties->_listeners:java.util.Set
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: java.util.Set.add(java.lang.Object):boolean
    }
    public static getListener():com.unity3d.ads.IUnityAdsListener {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.ads.properties.AdsProperties->_listener:com.unity3d.ads.IUnityAdsListener
    }
    public static getListeners():java.util.Set {
        // registers=2, insnsUnits=15, instructions=7, tries=0
        // type-ref: java.util.LinkedHashSet
        // field-ref: com.unity3d.ads.properties.AdsProperties->_listeners:java.util.Set
        // field-ref: com.unity3d.ads.properties.AdsProperties->_listener:com.unity3d.ads.IUnityAdsListener
        // invoke: java.util.LinkedHashSet.<init>(java.util.Collection):void
        // invoke: java.util.LinkedHashSet.add(java.lang.Object):boolean
    }
    public static removeListener(com.unity3d.ads.IUnityAdsListener):void {
        // registers=2, insnsUnits=19, instructions=10, tries=0
        // field-ref: com.unity3d.ads.properties.AdsProperties->_listener:com.unity3d.ads.IUnityAdsListener
        // field-ref: com.unity3d.ads.properties.AdsProperties->_listener:com.unity3d.ads.IUnityAdsListener
        // field-ref: com.unity3d.ads.properties.AdsProperties->_listeners:java.util.Set
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: java.util.Set.remove(java.lang.Object):boolean
    }
    public static setListener(com.unity3d.ads.IUnityAdsListener):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.unity3d.ads.properties.AdsProperties->_listener:com.unity3d.ads.IUnityAdsListener
        // field-ref: com.unity3d.ads.properties.AdsProperties->_listeners:java.util.Set
        // field-ref: com.unity3d.ads.properties.AdsProperties->_listener:com.unity3d.ads.IUnityAdsListener
        // invoke: java.util.Set.remove(java.lang.Object):boolean
    }
}
