package com.google.ads.interactivemedia.v3.impl.data;
// SourceFile: IMASDK from classes.dex
public abstract class k {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static builder():com.google.ads.interactivemedia.v3.impl.data.k$a {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.ads.interactivemedia.v3.impl.data.h$a
        // invoke: com.google.ads.interactivemedia.v3.impl.data.h$a.<init>():void
    }
    public static create(com.google.ads.interactivemedia.v3.api.AdsRequest, java.lang.String, java.lang.String, com.google.ads.interactivemedia.v3.api.ImaSdkSettings, com.google.obf.gp$b, boolean):com.google.ads.interactivemedia.v3.impl.data.k {
        // registers=18, insnsUnits=147, instructions=76, tries=0
        // type-ref: com.google.obf.gu
        // type-ref: com.google.obf.gj
        // invoke: com.google.ads.interactivemedia.v3.api.AdsRequest.getAdTagUrl():java.lang.String
        // invoke: com.google.ads.interactivemedia.v3.api.AdsRequest.getAdsResponse():java.lang.String
        // invoke: com.google.ads.interactivemedia.v3.api.AdsRequest.getExtraParameters():java.util.Map
        // invoke: com.google.obf.gu.a():com.google.obf.gu$a
        // invoke: com.google.obf.gu.b():java.lang.Float
        // invoke: com.google.obf.gu.c():java.util.List
        // invoke: com.google.obf.gu.d():java.lang.String
        // invoke: com.google.obf.gu.e():java.lang.Float
        // invoke: com.google.ads.interactivemedia.v3.api.AdsRequest.getAdDisplayContainer():com.google.ads.interactivemedia.v3.api.AdDisplayContainer
        // invoke: com.google.ads.interactivemedia.v3.impl.data.k.getCompanionSlots(com.google.obf.gx):java.util.Map
        // invoke: com.google.ads.interactivemedia.v3.api.AdsRequest.getAdDisplayContainer():com.google.ads.interactivemedia.v3.api.AdDisplayContainer
        // invoke: com.google.ads.interactivemedia.v3.api.AdDisplayContainer.getAdContainer():android.view.ViewGroup
        // invoke: androidx.core.view.ViewCompat.isAttachedToWindow(android.view.View):boolean
        // invoke: com.google.ads.interactivemedia.v3.impl.data.a$a.createFromLocationOnScreen(android.view.View):com.google.ads.interactivemedia.v3.impl.data.a$a
        // invoke: com.google.ads.interactivemedia.v3.impl.data.k.builder():com.google.ads.interactivemedia.v3.impl.data.k$a
        // invoke: com.google.ads.interactivemedia.v3.impl.data.k$a.adTagUrl(java.lang.String):com.google.ads.interactivemedia.v3.impl.data.k$a
        // invoke: com.google.ads.interactivemedia.v3.impl.data.k$a.adsResponse(java.lang.String):com.google.ads.interactivemedia.v3.impl.data.k$a
        // invoke: com.google.ads.interactivemedia.v3.impl.data.k$a.env(java.lang.String):com.google.ads.interactivemedia.v3.impl.data.k$a
        // invoke: com.google.ads.interactivemedia.v3.impl.data.k$a.network(java.lang.String):com.google.ads.interactivemedia.v3.impl.data.k$a
        // invoke: com.google.ads.interactivemedia.v3.impl.data.k$a.extraParameters(java.util.Map):com.google.ads.interactivemedia.v3.impl.data.k$a
        // invoke: com.google.ads.interactivemedia.v3.impl.data.k$a.settings(com.google.ads.interactivemedia.v3.api.ImaSdkSettings):com.google.ads.interactivemedia.v3.impl.data.k$a
        // invoke: com.google.ads.interactivemedia.v3.impl.data.k$a.videoPlayActivation(com.google.obf.gu$a):com.google.ads.interactivemedia.v3.impl.data.k$a
        // invoke: com.google.ads.interactivemedia.v3.impl.data.k$a.contentDuration(java.lang.Float):com.google.ads.interactivemedia.v3.impl.data.k$a
        // invoke: com.google.ads.interactivemedia.v3.impl.data.k$a.contentKeywords(java.util.List):com.google.ads.interactivemedia.v3.impl.data.k$a
        // invoke: com.google.ads.interactivemedia.v3.impl.data.k$a.contentTitle(java.lang.String):com.google.ads.interactivemedia.v3.impl.data.k$a
        // invoke: com.google.ads.interactivemedia.v3.impl.data.k$a.vastLoadTimeout(java.lang.Float):com.google.ads.interactivemedia.v3.impl.data.k$a
        // invoke: com.google.ads.interactivemedia.v3.impl.data.k$a.companionSlots(java.util.Map):com.google.ads.interactivemedia.v3.impl.data.k$a
        // invoke: com.google.ads.interactivemedia.v3.impl.data.k$a.marketAppInfo(com.google.obf.gp$b):com.google.ads.interactivemedia.v3.impl.data.k$a
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.ads.interactivemedia.v3.impl.data.k$a.isTv(java.lang.Boolean):com.google.ads.interactivemedia.v3.impl.data.k$a
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.ads.interactivemedia.v3.impl.data.k$a.isAdContainerAttachedToWindow(java.lang.Boolean):com.google.ads.interactivemedia.v3.impl.data.k$a
        // invoke: com.google.ads.interactivemedia.v3.impl.data.k$a.adContainerBounds(com.google.ads.interactivemedia.v3.impl.data.a$a):com.google.ads.interactivemedia.v3.impl.data.k$a
        // invoke: com.google.ads.interactivemedia.v3.impl.data.k$a.build():com.google.ads.interactivemedia.v3.impl.data.k
    }
    public static createFromStreamRequest(com.google.ads.interactivemedia.v3.api.StreamRequest, java.lang.String, java.lang.String, com.google.ads.interactivemedia.v3.api.ImaSdkSettings, com.google.obf.gp$b, boolean, java.lang.String, java.lang.String, java.lang.String, java.lang.String):com.google.ads.interactivemedia.v3.impl.data.k {
        // registers=15, insnsUnits=147, instructions=74, tries=0
        // type-ref: com.google.obf.hp
        // invoke: com.google.ads.interactivemedia.v3.api.StreamRequest.getStreamDisplayContainer():com.google.ads.interactivemedia.v3.api.StreamDisplayContainer
        // invoke: com.google.ads.interactivemedia.v3.impl.data.k.getCompanionSlots(com.google.obf.gx):java.util.Map
        // invoke: com.google.ads.interactivemedia.v3.api.StreamRequest.getStreamDisplayContainer():com.google.ads.interactivemedia.v3.api.StreamDisplayContainer
        // invoke: com.google.ads.interactivemedia.v3.api.StreamDisplayContainer.getAdContainer():android.view.ViewGroup
        // invoke: androidx.core.view.ViewCompat.isAttachedToWindow(android.view.View):boolean
        // invoke: com.google.ads.interactivemedia.v3.impl.data.a$a.createFromLocationOnScreen(android.view.View):com.google.ads.interactivemedia.v3.impl.data.a$a
        // invoke: com.google.ads.interactivemedia.v3.impl.data.k.builder():com.google.ads.interactivemedia.v3.impl.data.k$a
        // invoke: com.google.ads.interactivemedia.v3.api.StreamRequest.getAssetKey():java.lang.String
        // invoke: com.google.ads.interactivemedia.v3.impl.data.k$a.assetKey(java.lang.String):com.google.ads.interactivemedia.v3.impl.data.k$a
        // invoke: com.google.ads.interactivemedia.v3.api.StreamRequest.getAuthToken():java.lang.String
        // invoke: com.google.ads.interactivemedia.v3.impl.data.k$a.authToken(java.lang.String):com.google.ads.interactivemedia.v3.impl.data.k$a
        // invoke: com.google.ads.interactivemedia.v3.api.StreamRequest.getContentSourceId():java.lang.String
        // invoke: com.google.ads.interactivemedia.v3.impl.data.k$a.contentSourceId(java.lang.String):com.google.ads.interactivemedia.v3.impl.data.k$a
        // invoke: com.google.ads.interactivemedia.v3.api.StreamRequest.getVideoId():java.lang.String
        // invoke: com.google.ads.interactivemedia.v3.impl.data.k$a.videoId(java.lang.String):com.google.ads.interactivemedia.v3.impl.data.k$a
        // invoke: com.google.ads.interactivemedia.v3.api.StreamRequest.getApiKey():java.lang.String
        // invoke: com.google.ads.interactivemedia.v3.impl.data.k$a.apiKey(java.lang.String):com.google.ads.interactivemedia.v3.impl.data.k$a
        // invoke: com.google.ads.interactivemedia.v3.api.StreamRequest.getAdTagParameters():java.util.Map
        // invoke: com.google.ads.interactivemedia.v3.impl.data.k$a.adTagParameters(java.util.Map):com.google.ads.interactivemedia.v3.impl.data.k$a
        // invoke: com.google.ads.interactivemedia.v3.impl.data.k$a.env(java.lang.String):com.google.ads.interactivemedia.v3.impl.data.k$a
        // invoke: com.google.ads.interactivemedia.v3.impl.data.k$a.network(java.lang.String):com.google.ads.interactivemedia.v3.impl.data.k$a
        // invoke: com.google.ads.interactivemedia.v3.impl.data.k$a.settings(com.google.ads.interactivemedia.v3.api.ImaSdkSettings):com.google.ads.interactivemedia.v3.impl.data.k$a
        // invoke: com.google.ads.interactivemedia.v3.impl.data.k$a.companionSlots(java.util.Map):com.google.ads.interactivemedia.v3.impl.data.k$a
        // invoke: com.google.ads.interactivemedia.v3.impl.data.k$a.marketAppInfo(com.google.obf.gp$b):com.google.ads.interactivemedia.v3.impl.data.k$a
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.ads.interactivemedia.v3.impl.data.k$a.isTv(java.lang.Boolean):com.google.ads.interactivemedia.v3.impl.data.k$a
        // invoke: com.google.ads.interactivemedia.v3.impl.data.k$a.msParameter(java.lang.String):com.google.ads.interactivemedia.v3.impl.data.k$a
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.ads.interactivemedia.v3.impl.data.k$a.isAdContainerAttachedToWindow(java.lang.Boolean):com.google.ads.interactivemedia.v3.impl.data.k$a
        // invoke: com.google.ads.interactivemedia.v3.impl.data.k$a.adContainerBounds(com.google.ads.interactivemedia.v3.impl.data.a$a):com.google.ads.interactivemedia.v3.impl.data.k$a
        // invoke: com.google.ads.interactivemedia.v3.api.StreamRequest.getStreamActivityMonitorId():java.lang.String
        // invoke: com.google.ads.interactivemedia.v3.impl.data.k$a.streamActivityMonitorId(java.lang.String):com.google.ads.interactivemedia.v3.impl.data.k$a
        // invoke: com.google.ads.interactivemedia.v3.impl.data.k$a.rdid(java.lang.String):com.google.ads.interactivemedia.v3.impl.data.k$a
        // invoke: com.google.ads.interactivemedia.v3.impl.data.k$a.idType(java.lang.String):com.google.ads.interactivemedia.v3.impl.data.k$a
        // invoke: com.google.ads.interactivemedia.v3.impl.data.k$a.isLat(java.lang.String):com.google.ads.interactivemedia.v3.impl.data.k$a
        // invoke: com.google.ads.interactivemedia.v3.impl.data.k$a.build():com.google.ads.interactivemedia.v3.impl.data.k
    }
    private static getCompanionSlots(com.google.obf.gx):java.util.Map {
        // registers=8, insnsUnits=84, instructions=41, tries=0
        // const-string: "x"
        // type-ref: com.google.obf.jm$a
        // type-ref: java.lang.String
        // type-ref: com.google.ads.interactivemedia.v3.api.CompanionAdSlot
        // type-ref: java.lang.StringBuilder
        // invoke: com.google.obf.gx.a():java.util.Map
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: com.google.obf.jm$a.<init>():void
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.ads.interactivemedia.v3.api.CompanionAdSlot.getWidth():int
        // invoke: com.google.ads.interactivemedia.v3.api.CompanionAdSlot.getHeight():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.obf.jm$a.a(java.lang.Object, java.lang.Object):com.google.obf.jm$a
        // invoke: com.google.obf.jm$a.a():com.google.obf.jm
    }
    public abstract adContainerBounds():com.google.ads.interactivemedia.v3.impl.data.a$a {
    }
    public abstract adTagParameters():java.util.Map {
    }
    public abstract adTagUrl():java.lang.String {
    }
    public abstract adsResponse():java.lang.String {
    }
    public abstract apiKey():java.lang.String {
    }
    public abstract assetKey():java.lang.String {
    }
    public abstract authToken():java.lang.String {
    }
    public abstract companionSlots():java.util.Map {
    }
    public abstract contentDuration():java.lang.Float {
    }
    public abstract contentKeywords():java.util.List {
    }
    public abstract contentSourceId():java.lang.String {
    }
    public abstract contentTitle():java.lang.String {
    }
    public abstract env():java.lang.String {
    }
    public abstract extraParameters():java.util.Map {
    }
    public abstract idType():java.lang.String {
    }
    public abstract isAdContainerAttachedToWindow():java.lang.Boolean {
    }
    public abstract isLat():java.lang.String {
    }
    public abstract isTv():java.lang.Boolean {
    }
    public abstract marketAppInfo():com.google.obf.gp$b {
    }
    public abstract msParameter():java.lang.String {
    }
    public abstract network():java.lang.String {
    }
    public abstract rdid():java.lang.String {
    }
    public abstract settings():com.google.ads.interactivemedia.v3.api.ImaSdkSettings {
    }
    public abstract streamActivityMonitorId():java.lang.String {
    }
    public abstract vastLoadTimeout():java.lang.Float {
    }
    public abstract videoId():java.lang.String {
    }
    public abstract videoPlayActivation():com.google.obf.gu$a {
    }
}
