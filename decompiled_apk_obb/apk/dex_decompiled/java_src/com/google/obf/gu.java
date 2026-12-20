package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public class gu implements com.google.ads.interactivemedia.v3.api.AdsRequest {
    private java.lang.String a;
    private com.google.ads.interactivemedia.v3.api.AdDisplayContainer b;
    private java.util.Map c;
    private java.lang.String d;
    private com.google.ads.interactivemedia.v3.api.player.ContentProgressProvider e;
    private com.google.obf.gu$a f;
    private java.lang.Float g;
    private java.util.List h;
    private java.lang.String i;
    private java.lang.Float j;
    private java.lang.Object k;

    public <init>():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.obf.gu$a->UNKNOWN:com.google.obf.gu$a
        // field-ref: com.google.obf.gu->f:com.google.obf.gu$a
        // invoke: java.lang.Object.<init>():void
    }
    public a():com.google.obf.gu$a {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gu->f:com.google.obf.gu$a
    }
    public b():java.lang.Float {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gu->g:java.lang.Float
    }
    public c():java.util.List {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gu->h:java.util.List
    }
    public d():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gu->i:java.lang.String
    }
    public e():java.lang.Float {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gu->j:java.lang.Float
    }
    public getAdDisplayContainer():com.google.ads.interactivemedia.v3.api.AdDisplayContainer {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gu->b:com.google.ads.interactivemedia.v3.api.AdDisplayContainer
    }
    public getAdTagUrl():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gu->a:java.lang.String
    }
    public getAdsResponse():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gu->d:java.lang.String
    }
    public getContentProgressProvider():com.google.ads.interactivemedia.v3.api.player.ContentProgressProvider {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gu->e:com.google.ads.interactivemedia.v3.api.player.ContentProgressProvider
    }
    public getExtraParameter(java.lang.String):java.lang.String {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // type-ref: java.lang.String
        // field-ref: com.google.obf.gu->c:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
    }
    public getExtraParameters():java.util.Map {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gu->c:java.util.Map
    }
    public getUserRequestContext():java.lang.Object {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gu->k:java.lang.Object
    }
    public setAdDisplayContainer(com.google.ads.interactivemedia.v3.api.AdDisplayContainer):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gu->b:com.google.ads.interactivemedia.v3.api.AdDisplayContainer
    }
    public setAdTagUrl(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gu->a:java.lang.String
    }
    public setAdWillAutoPlay(boolean):void {
        // registers=2, insnsUnits=12, instructions=7, tries=0
        // field-ref: com.google.obf.gu$a->AUTO:com.google.obf.gu$a
        // field-ref: com.google.obf.gu->f:com.google.obf.gu$a
        // field-ref: com.google.obf.gu$a->CLICK:com.google.obf.gu$a
        // field-ref: com.google.obf.gu->f:com.google.obf.gu$a
    }
    public setAdsResponse(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gu->d:java.lang.String
    }
    public setContentDuration(float):void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.obf.gu->g:java.lang.Float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
    }
    public setContentKeywords(java.util.List):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gu->h:java.util.List
    }
    public setContentProgressProvider(com.google.ads.interactivemedia.v3.api.player.ContentProgressProvider):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gu->e:com.google.ads.interactivemedia.v3.api.player.ContentProgressProvider
    }
    public setContentTitle(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gu->i:java.lang.String
    }
    public setExtraParameter(java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=17, instructions=8, tries=0
        // type-ref: java.util.HashMap
        // field-ref: com.google.obf.gu->c:java.util.Map
        // field-ref: com.google.obf.gu->c:java.util.Map
        // field-ref: com.google.obf.gu->c:java.util.Map
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public setUserRequestContext(java.lang.Object):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gu->k:java.lang.Object
    }
    public setVastLoadTimeout(float):void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.obf.gu->j:java.lang.Float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
    }
}
