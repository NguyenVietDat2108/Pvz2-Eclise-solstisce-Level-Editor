package com.google.ads.interactivemedia.v3.impl.data;
// SourceFile: IMASDK from classes.dex
final class h$a implements com.google.ads.interactivemedia.v3.impl.data.k$a {
    private com.google.ads.interactivemedia.v3.impl.data.a$a adContainerBounds;
    private java.util.Map adTagParameters;
    private java.lang.String adTagUrl;
    private java.lang.String adsResponse;
    private java.lang.String apiKey;
    private java.lang.String assetKey;
    private java.lang.String authToken;
    private java.util.Map companionSlots;
    private java.lang.Float contentDuration;
    private java.util.List contentKeywords;
    private java.lang.String contentSourceId;
    private java.lang.String contentTitle;
    private java.lang.String env;
    private java.util.Map extraParameters;
    private java.lang.String idType;
    private java.lang.Boolean isAdContainerAttachedToWindow;
    private java.lang.String isLat;
    private java.lang.Boolean isTv;
    private com.google.obf.gp$b marketAppInfo;
    private java.lang.String msParameter;
    private java.lang.String network;
    private java.lang.String rdid;
    private com.google.ads.interactivemedia.v3.api.ImaSdkSettings settings;
    private java.lang.String streamActivityMonitorId;
    private java.lang.Float vastLoadTimeout;
    private java.lang.String videoId;
    private com.google.obf.gu$a videoPlayActivation;

    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public adContainerBounds(com.google.ads.interactivemedia.v3.impl.data.a$a):com.google.ads.interactivemedia.v3.impl.data.k$a {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.h$a->adContainerBounds:com.google.ads.interactivemedia.v3.impl.data.a$a
    }
    public adTagParameters(java.util.Map):com.google.ads.interactivemedia.v3.impl.data.k$a {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.h$a->adTagParameters:java.util.Map
    }
    public adTagUrl(java.lang.String):com.google.ads.interactivemedia.v3.impl.data.k$a {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.h$a->adTagUrl:java.lang.String
    }
    public adsResponse(java.lang.String):com.google.ads.interactivemedia.v3.impl.data.k$a {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.h$a->adsResponse:java.lang.String
    }
    public apiKey(java.lang.String):com.google.ads.interactivemedia.v3.impl.data.k$a {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.h$a->apiKey:java.lang.String
    }
    public assetKey(java.lang.String):com.google.ads.interactivemedia.v3.impl.data.k$a {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.h$a->assetKey:java.lang.String
    }
    public authToken(java.lang.String):com.google.ads.interactivemedia.v3.impl.data.k$a {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.h$a->authToken:java.lang.String
    }
    public build():com.google.ads.interactivemedia.v3.impl.data.k {
        // registers=33, insnsUnits=96, instructions=48, tries=0
        // type-ref: com.google.ads.interactivemedia.v3.impl.data.h
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.h$a->adsResponse:java.lang.String
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.h$a->adTagUrl:java.lang.String
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.h$a->assetKey:java.lang.String
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.h$a->authToken:java.lang.String
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.h$a->contentSourceId:java.lang.String
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.h$a->videoId:java.lang.String
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.h$a->apiKey:java.lang.String
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.h$a->adTagParameters:java.util.Map
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.h$a->env:java.lang.String
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.h$a->network:java.lang.String
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.h$a->videoPlayActivation:com.google.obf.gu$a
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.h$a->contentDuration:java.lang.Float
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.h$a->contentKeywords:java.util.List
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.h$a->contentTitle:java.lang.String
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.h$a->vastLoadTimeout:java.lang.Float
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.h$a->companionSlots:java.util.Map
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.h$a->extraParameters:java.util.Map
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.h$a->settings:com.google.ads.interactivemedia.v3.api.ImaSdkSettings
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.h$a->marketAppInfo:com.google.obf.gp$b
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.h$a->isTv:java.lang.Boolean
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.h$a->msParameter:java.lang.String
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.h$a->isAdContainerAttachedToWindow:java.lang.Boolean
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.h$a->adContainerBounds:com.google.ads.interactivemedia.v3.impl.data.a$a
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.h$a->streamActivityMonitorId:java.lang.String
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.h$a->rdid:java.lang.String
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.h$a->idType:java.lang.String
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.h$a->isLat:java.lang.String
        // invoke: com.google.ads.interactivemedia.v3.impl.data.h.<init>(java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.util.Map, java.lang.String, java.lang.String, com.google.obf.gu$a, java.lang.Float, java.util.List, java.lang.String, java.lang.Float, java.util.Map, java.util.Map, com.google.ads.interactivemedia.v3.api.ImaSdkSettings, com.google.obf.gp$b, java.lang.Boolean, java.lang.String, java.lang.Boolean, com.google.ads.interactivemedia.v3.impl.data.a$a, java.lang.String, java.lang.String, java.lang.String, java.lang.String, com.google.ads.interactivemedia.v3.impl.data.h$1):void
    }
    public companionSlots(java.util.Map):com.google.ads.interactivemedia.v3.impl.data.k$a {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.h$a->companionSlots:java.util.Map
    }
    public contentDuration(java.lang.Float):com.google.ads.interactivemedia.v3.impl.data.k$a {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.h$a->contentDuration:java.lang.Float
    }
    public contentKeywords(java.util.List):com.google.ads.interactivemedia.v3.impl.data.k$a {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.h$a->contentKeywords:java.util.List
    }
    public contentSourceId(java.lang.String):com.google.ads.interactivemedia.v3.impl.data.k$a {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.h$a->contentSourceId:java.lang.String
    }
    public contentTitle(java.lang.String):com.google.ads.interactivemedia.v3.impl.data.k$a {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.h$a->contentTitle:java.lang.String
    }
    public env(java.lang.String):com.google.ads.interactivemedia.v3.impl.data.k$a {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.h$a->env:java.lang.String
    }
    public extraParameters(java.util.Map):com.google.ads.interactivemedia.v3.impl.data.k$a {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.h$a->extraParameters:java.util.Map
    }
    public idType(java.lang.String):com.google.ads.interactivemedia.v3.impl.data.k$a {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.h$a->idType:java.lang.String
    }
    public isAdContainerAttachedToWindow(java.lang.Boolean):com.google.ads.interactivemedia.v3.impl.data.k$a {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.h$a->isAdContainerAttachedToWindow:java.lang.Boolean
    }
    public isLat(java.lang.String):com.google.ads.interactivemedia.v3.impl.data.k$a {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.h$a->isLat:java.lang.String
    }
    public isTv(java.lang.Boolean):com.google.ads.interactivemedia.v3.impl.data.k$a {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.h$a->isTv:java.lang.Boolean
    }
    public marketAppInfo(com.google.obf.gp$b):com.google.ads.interactivemedia.v3.impl.data.k$a {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.h$a->marketAppInfo:com.google.obf.gp$b
    }
    public msParameter(java.lang.String):com.google.ads.interactivemedia.v3.impl.data.k$a {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.h$a->msParameter:java.lang.String
    }
    public network(java.lang.String):com.google.ads.interactivemedia.v3.impl.data.k$a {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.h$a->network:java.lang.String
    }
    public rdid(java.lang.String):com.google.ads.interactivemedia.v3.impl.data.k$a {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.h$a->rdid:java.lang.String
    }
    public settings(com.google.ads.interactivemedia.v3.api.ImaSdkSettings):com.google.ads.interactivemedia.v3.impl.data.k$a {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.h$a->settings:com.google.ads.interactivemedia.v3.api.ImaSdkSettings
    }
    public streamActivityMonitorId(java.lang.String):com.google.ads.interactivemedia.v3.impl.data.k$a {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.h$a->streamActivityMonitorId:java.lang.String
    }
    public vastLoadTimeout(java.lang.Float):com.google.ads.interactivemedia.v3.impl.data.k$a {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.h$a->vastLoadTimeout:java.lang.Float
    }
    public videoId(java.lang.String):com.google.ads.interactivemedia.v3.impl.data.k$a {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.h$a->videoId:java.lang.String
    }
    public videoPlayActivation(com.google.obf.gu$a):com.google.ads.interactivemedia.v3.impl.data.k$a {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.h$a->videoPlayActivation:com.google.obf.gu$a
    }
}
