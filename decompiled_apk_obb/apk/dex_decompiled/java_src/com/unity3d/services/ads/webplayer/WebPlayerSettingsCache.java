package com.unity3d.services.ads.webplayer;
// SourceFile: WebPlayerSettingsCache.java from classes2.dex
public class WebPlayerSettingsCache {
    private static com.unity3d.services.ads.webplayer.WebPlayerSettingsCache instance;
    private java.util.HashMap _webPlayerEventSettings;
    private java.util.HashMap _webPlayerSettings;
    private java.util.HashMap _webSettings;

    public <init>():void {
        // registers=2, insnsUnits=25, instructions=11, tries=0
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerSettingsCache->_webSettings:java.util.HashMap
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerSettingsCache->_webPlayerSettings:java.util.HashMap
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerSettingsCache->_webPlayerEventSettings:java.util.HashMap
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.<init>():void
    }
    public static getInstance():com.unity3d.services.ads.webplayer.WebPlayerSettingsCache {
        // registers=1, insnsUnits=14, instructions=7, tries=0
        // type-ref: com.unity3d.services.ads.webplayer.WebPlayerSettingsCache
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerSettingsCache->instance:com.unity3d.services.ads.webplayer.WebPlayerSettingsCache
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerSettingsCache->instance:com.unity3d.services.ads.webplayer.WebPlayerSettingsCache
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerSettingsCache->instance:com.unity3d.services.ads.webplayer.WebPlayerSettingsCache
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerSettingsCache.<init>():void
    }
    public addWebPlayerEventSettings(java.lang.String, org.json.JSONObject):void {
        // registers=4, insnsUnits=11, instructions=8, tries=1
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerSettingsCache->_webPlayerEventSettings:java.util.HashMap
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public addWebPlayerSettings(java.lang.String, org.json.JSONObject):void {
        // registers=4, insnsUnits=11, instructions=8, tries=1
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerSettingsCache->_webPlayerSettings:java.util.HashMap
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public addWebSettings(java.lang.String, org.json.JSONObject):void {
        // registers=4, insnsUnits=11, instructions=8, tries=1
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerSettingsCache->_webSettings:java.util.HashMap
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public getWebPlayerEventSettings(java.lang.String):org.json.JSONObject {
        // registers=3, insnsUnits=29, instructions=18, tries=2
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerSettingsCache->_webPlayerEventSettings:java.util.HashMap
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerSettingsCache->_webPlayerEventSettings:java.util.HashMap
        // invoke: java.util.HashMap.containsKey(java.lang.Object):boolean
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: org.json.JSONObject.<init>():void
    }
    public getWebPlayerSettings(java.lang.String):org.json.JSONObject {
        // registers=3, insnsUnits=29, instructions=18, tries=2
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerSettingsCache->_webPlayerSettings:java.util.HashMap
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerSettingsCache->_webPlayerSettings:java.util.HashMap
        // invoke: java.util.HashMap.containsKey(java.lang.Object):boolean
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: org.json.JSONObject.<init>():void
    }
    public getWebSettings(java.lang.String):org.json.JSONObject {
        // registers=3, insnsUnits=29, instructions=18, tries=2
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerSettingsCache->_webSettings:java.util.HashMap
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerSettingsCache->_webSettings:java.util.HashMap
        // invoke: java.util.HashMap.containsKey(java.lang.Object):boolean
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: org.json.JSONObject.<init>():void
    }
    public removeWebPlayerEventSettings(java.lang.String):void {
        // registers=3, insnsUnits=19, instructions=12, tries=1
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerSettingsCache->_webPlayerEventSettings:java.util.HashMap
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerSettingsCache->_webPlayerEventSettings:java.util.HashMap
        // invoke: java.util.HashMap.containsKey(java.lang.Object):boolean
        // invoke: java.util.HashMap.remove(java.lang.Object):java.lang.Object
    }
    public removeWebPlayerSettings(java.lang.String):void {
        // registers=3, insnsUnits=19, instructions=12, tries=1
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerSettingsCache->_webPlayerSettings:java.util.HashMap
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerSettingsCache->_webPlayerSettings:java.util.HashMap
        // invoke: java.util.HashMap.containsKey(java.lang.Object):boolean
        // invoke: java.util.HashMap.remove(java.lang.Object):java.lang.Object
    }
    public removeWebSettings(java.lang.String):void {
        // registers=3, insnsUnits=19, instructions=12, tries=1
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerSettingsCache->_webSettings:java.util.HashMap
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerSettingsCache->_webSettings:java.util.HashMap
        // invoke: java.util.HashMap.containsKey(java.lang.Object):boolean
        // invoke: java.util.HashMap.remove(java.lang.Object):java.lang.Object
    }
}
