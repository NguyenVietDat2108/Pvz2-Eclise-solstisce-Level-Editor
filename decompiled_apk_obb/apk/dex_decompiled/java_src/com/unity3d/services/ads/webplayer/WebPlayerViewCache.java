package com.unity3d.services.ads.webplayer;
// SourceFile: WebPlayerViewCache.java from classes2.dex
public class WebPlayerViewCache {
    private static com.unity3d.services.ads.webplayer.WebPlayerViewCache instance;
    private java.util.HashMap _webPlayerMap;

    public <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.util.HashMap
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerViewCache->_webPlayerMap:java.util.HashMap
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
    }
    public static getInstance():com.unity3d.services.ads.webplayer.WebPlayerViewCache {
        // registers=1, insnsUnits=14, instructions=7, tries=0
        // type-ref: com.unity3d.services.ads.webplayer.WebPlayerViewCache
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerViewCache->instance:com.unity3d.services.ads.webplayer.WebPlayerViewCache
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerViewCache->instance:com.unity3d.services.ads.webplayer.WebPlayerViewCache
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerViewCache->instance:com.unity3d.services.ads.webplayer.WebPlayerViewCache
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerViewCache.<init>():void
    }
    public addWebPlayer(java.lang.String, com.unity3d.services.ads.webplayer.WebPlayerView):void {
        // registers=4, insnsUnits=11, instructions=8, tries=1
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerViewCache->_webPlayerMap:java.util.HashMap
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public getWebPlayer(java.lang.String):com.unity3d.services.ads.webplayer.WebPlayerView {
        // registers=3, insnsUnits=25, instructions=17, tries=1
        // type-ref: com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerViewCache->_webPlayerMap:java.util.HashMap
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerViewCache->_webPlayerMap:java.util.HashMap
        // invoke: java.util.HashMap.containsKey(java.lang.Object):boolean
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
    }
    public removeWebPlayer(java.lang.String):void {
        // registers=3, insnsUnits=19, instructions=12, tries=1
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerViewCache->_webPlayerMap:java.util.HashMap
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerViewCache->_webPlayerMap:java.util.HashMap
        // invoke: java.util.HashMap.containsKey(java.lang.Object):boolean
        // invoke: java.util.HashMap.remove(java.lang.Object):java.lang.Object
    }
}
