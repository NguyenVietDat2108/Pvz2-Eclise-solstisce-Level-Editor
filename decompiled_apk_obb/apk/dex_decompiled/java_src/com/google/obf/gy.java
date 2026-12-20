package com.google.obf;
// SourceFile: IMASDK from classes2.dex
abstract class gy implements com.google.ads.interactivemedia.v3.api.BaseManager, com.google.obf.hj$d {
    protected final com.google.obf.hj a;
    protected final java.lang.String b;
    protected com.google.obf.ht c;
    protected com.google.obf.hb d;
    protected com.google.obf.hc e;
    protected boolean f;
    private final java.util.List g;
    private final com.google.obf.he h;
    private com.google.ads.interactivemedia.v3.impl.data.b i;
    private com.google.obf.gi j;

    protected <init>(java.lang.String, com.google.obf.hj, com.google.obf.hl, com.google.ads.interactivemedia.v3.api.BaseDisplayContainer, com.google.obf.gi, android.content.Context, boolean):void {
        // registers=8, insnsUnits=55, instructions=26, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: com.google.obf.he
        // type-ref: com.google.obf.gi
        // field-ref: com.google.obf.gy->f:boolean
        // field-ref: com.google.obf.gy->g:java.util.List
        // field-ref: com.google.obf.gy->h:com.google.obf.he
        // field-ref: com.google.obf.gy->b:java.lang.String
        // field-ref: com.google.obf.gy->a:com.google.obf.hj
        // field-ref: com.google.obf.gy->j:com.google.obf.gi
        // field-ref: com.google.obf.gy->j:com.google.obf.gi
        // field-ref: com.google.obf.gy->j:com.google.obf.gi
        // field-ref: com.google.obf.gy->j:com.google.obf.gi
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: com.google.obf.he.<init>():void
        // invoke: com.google.ads.interactivemedia.v3.api.BaseDisplayContainer.getAdContainer():android.view.ViewGroup
        // invoke: com.google.obf.gi.<init>(java.lang.String, com.google.obf.hj, android.view.View):void
        // invoke: com.google.obf.gi.a(boolean):void
        // invoke: com.google.obf.hj.a(com.google.obf.hj$d, java.lang.String):void
        // invoke: com.google.obf.gi.a():void
    }
    private a(com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.obf.gy.a(com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType, java.util.Map):void
    }
    private a(com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType, java.util.Map):void {
        // registers=5, insnsUnits=30, instructions=15, tries=0
        // type-ref: com.google.obf.gl
        // type-ref: com.google.ads.interactivemedia.v3.api.AdEvent$AdEventListener
        // field-ref: com.google.obf.gy->i:com.google.ads.interactivemedia.v3.impl.data.b
        // field-ref: com.google.obf.gy->g:java.util.List
        // invoke: com.google.obf.gl.<init>(com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType, com.google.ads.interactivemedia.v3.api.Ad, java.util.Map):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.ads.interactivemedia.v3.api.AdEvent$AdEventListener.onAdEvent(com.google.ads.interactivemedia.v3.api.AdEvent):void
    }
    protected a():void {
        // registers=3, insnsUnits=28, instructions=13, tries=0
        // field-ref: com.google.obf.gy->c:com.google.obf.ht
        // field-ref: com.google.obf.gy->e:com.google.obf.hc
        // field-ref: com.google.obf.gy->j:com.google.obf.gi
        // field-ref: com.google.obf.gy->a:com.google.obf.hj
        // field-ref: com.google.obf.gy->b:java.lang.String
        // field-ref: com.google.obf.gy->i:com.google.ads.interactivemedia.v3.impl.data.b
        // invoke: com.google.obf.ht.d():void
        // invoke: com.google.obf.hc.c():void
        // invoke: com.google.obf.gi.b():void
        // invoke: com.google.obf.hj.c(java.lang.String):void
    }
    public a(com.google.ads.interactivemedia.v3.api.AdError$AdErrorType, int, java.lang.String):void {
        // registers=6, insnsUnits=14, instructions=6, tries=0
        // type-ref: com.google.obf.gk
        // type-ref: com.google.ads.interactivemedia.v3.api.AdError
        // invoke: com.google.ads.interactivemedia.v3.api.AdError.<init>(com.google.ads.interactivemedia.v3.api.AdError$AdErrorType, int, java.lang.String):void
        // invoke: com.google.obf.gk.<init>(com.google.ads.interactivemedia.v3.api.AdError):void
        // invoke: com.google.obf.gy.a(com.google.ads.interactivemedia.v3.api.AdErrorEvent):void
    }
    public a(com.google.ads.interactivemedia.v3.api.AdError$AdErrorType, com.google.ads.interactivemedia.v3.api.AdError$AdErrorCode, java.lang.String):void {
        // registers=6, insnsUnits=14, instructions=6, tries=0
        // type-ref: com.google.obf.gk
        // type-ref: com.google.ads.interactivemedia.v3.api.AdError
        // invoke: com.google.ads.interactivemedia.v3.api.AdError.<init>(com.google.ads.interactivemedia.v3.api.AdError$AdErrorType, com.google.ads.interactivemedia.v3.api.AdError$AdErrorCode, java.lang.String):void
        // invoke: com.google.obf.gk.<init>(com.google.ads.interactivemedia.v3.api.AdError):void
        // invoke: com.google.obf.gy.a(com.google.ads.interactivemedia.v3.api.AdErrorEvent):void
    }
    a(com.google.ads.interactivemedia.v3.api.AdErrorEvent):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.gy->h:com.google.obf.he
        // invoke: com.google.obf.he.a(com.google.ads.interactivemedia.v3.api.AdErrorEvent):void
    }
    a(com.google.ads.interactivemedia.v3.impl.data.b):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gy->i:com.google.ads.interactivemedia.v3.impl.data.b
    }
    protected a(com.google.obf.hi$c):void {
        // registers=6, insnsUnits=15, instructions=7, tries=0
        // type-ref: com.google.obf.hi
        // field-ref: com.google.obf.gy->a:com.google.obf.hj
        // field-ref: com.google.obf.hi$b->adsManager:com.google.obf.hi$b
        // field-ref: com.google.obf.gy->b:java.lang.String
        // invoke: com.google.obf.hi.<init>(com.google.obf.hi$b, com.google.obf.hi$c, java.lang.String):void
        // invoke: com.google.obf.hj.b(com.google.obf.hi):void
    }
    public a(com.google.obf.hj$c):void {
        // registers=6, insnsUnits=140, instructions=58, tries=0
        // field-ref: com.google.obf.hj$c->a:com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType
        // field-ref: com.google.obf.hj$c->b:com.google.ads.interactivemedia.v3.impl.data.b
        // field-ref: com.google.obf.gy$1->a:int[]
        // field-ref: com.google.obf.hj$c->f:java.lang.String
        // field-ref: com.google.obf.gy->a:com.google.obf.hj
        // field-ref: com.google.obf.hj$c->f:java.lang.String
        // field-ref: com.google.obf.gy->a:com.google.obf.hj
        // field-ref: com.google.obf.gy->e:com.google.obf.hc
        // field-ref: com.google.obf.gy->j:com.google.obf.gi
        // field-ref: com.google.obf.gy->e:com.google.obf.hc
        // field-ref: com.google.obf.gy->j:com.google.obf.gi
        // field-ref: com.google.obf.gy->c:com.google.obf.ht
        // field-ref: com.google.obf.gy->c:com.google.obf.ht
        // field-ref: com.google.obf.hj$c->c:java.util.Map
        // field-ref: com.google.obf.hj$c->c:java.util.Map
        // field-ref: com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType->COMPLETED:com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType
        // field-ref: com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType->SKIPPED:com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType
        // invoke: com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType.ordinal():int
        // invoke: com.google.obf.ic.a(java.lang.String):boolean
        // invoke: com.google.obf.hj.d(java.lang.String):void
        // invoke: com.google.ads.interactivemedia.v3.impl.data.b.getClickThruUrl():java.lang.String
        // invoke: com.google.obf.ic.a(java.lang.String):boolean
        // invoke: com.google.obf.hj.d(java.lang.String):void
        // invoke: com.google.obf.hc.b():void
        // invoke: com.google.obf.gi.d():void
        // invoke: com.google.obf.hc.c():void
        // invoke: com.google.obf.gi.c():void
        // invoke: com.google.obf.ht.a():void
        // invoke: com.google.obf.gy.a(com.google.ads.interactivemedia.v3.impl.data.b):void
        // invoke: com.google.obf.ht.a(com.google.ads.interactivemedia.v3.impl.data.b):void
        // invoke: com.google.obf.gy.a(com.google.ads.interactivemedia.v3.impl.data.b):void
        // invoke: com.google.obf.gy.a(com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType, java.util.Map):void
        // invoke: com.google.obf.gy.a(com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType):void
        // invoke: com.google.obf.gy.a(com.google.ads.interactivemedia.v3.impl.data.b):void
    }
    public a(java.util.Map):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public addAdErrorListener(com.google.ads.interactivemedia.v3.api.AdErrorEvent$AdErrorListener):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.gy->h:com.google.obf.he
        // invoke: com.google.obf.he.a(com.google.ads.interactivemedia.v3.api.AdErrorEvent$AdErrorListener):void
    }
    public addAdEventListener(com.google.ads.interactivemedia.v3.api.AdEvent$AdEventListener):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.gy->g:java.util.List
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public getAdProgress():com.google.ads.interactivemedia.v3.api.player.VideoProgressUpdate {
        // registers=2, insnsUnits=14, instructions=8, tries=0
        // field-ref: com.google.obf.gy->f:boolean
        // field-ref: com.google.ads.interactivemedia.v3.api.player.VideoProgressUpdate->VIDEO_TIME_NOT_READY:com.google.ads.interactivemedia.v3.api.player.VideoProgressUpdate
        // field-ref: com.google.obf.gy->c:com.google.obf.ht
        // invoke: com.google.obf.ht.getAdProgress():com.google.ads.interactivemedia.v3.api.player.VideoProgressUpdate
    }
    public getCurrentAd():com.google.ads.interactivemedia.v3.api.Ad {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gy->i:com.google.ads.interactivemedia.v3.impl.data.b
    }
    public init():void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.obf.gy.init(com.google.ads.interactivemedia.v3.api.AdsRenderingSettings):void
    }
    public init(com.google.ads.interactivemedia.v3.api.AdsRenderingSettings):void {
        // registers=7, insnsUnits=124, instructions=59, tries=0
        // const-string: "adsRenderingSettings"
        // const-string: "AdsManager.init -> Setting contentStartTime "
        // const-string: "IMASDK"
        // const-string: "contentStartTime"
        // const-string: "sdkOwnedPlayer"
        // type-ref: java.util.HashMap
        // type-ref: com.google.obf.gt
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.obf.hi
        // field-ref: com.google.obf.gy->e:com.google.obf.hc
        // field-ref: com.google.ads.interactivemedia.v3.api.player.VideoProgressUpdate->VIDEO_TIME_NOT_READY:com.google.ads.interactivemedia.v3.api.player.VideoProgressUpdate
        // field-ref: com.google.obf.gy->c:com.google.obf.ht
        // field-ref: com.google.obf.gy->a:com.google.obf.hj
        // field-ref: com.google.obf.gy->a:com.google.obf.hj
        // field-ref: com.google.obf.hi$b->adsManager:com.google.obf.hi$b
        // field-ref: com.google.obf.hi$c->init:com.google.obf.hi$c
        // field-ref: com.google.obf.gy->b:java.lang.String
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.google.obf.gt.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.obf.hc.a():com.google.ads.interactivemedia.v3.api.player.VideoProgressUpdate
        // invoke: com.google.ads.interactivemedia.v3.api.player.VideoProgressUpdate.equals(java.lang.Object):boolean
        // invoke: com.google.ads.interactivemedia.v3.api.player.VideoProgressUpdate.getCurrentTime():float
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(double):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: java.lang.Double.valueOf(double):java.lang.Double
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.obf.gy.isCustomPlaybackUsed():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.ads.interactivemedia.v3.api.AdsRenderingSettings.getDisableUi():boolean
        // invoke: com.google.obf.ht.a(boolean):void
        // invoke: com.google.obf.hj.a(com.google.ads.interactivemedia.v3.api.AdsRenderingSettings):void
        // invoke: com.google.obf.hi.<init>(com.google.obf.hi$b, com.google.obf.hi$c, java.lang.String, java.lang.Object):void
        // invoke: com.google.obf.hj.b(com.google.obf.hi):void
    }
    public abstract isCustomPlaybackUsed():boolean {
    }
    public removeAdErrorListener(com.google.ads.interactivemedia.v3.api.AdErrorEvent$AdErrorListener):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.gy->h:com.google.obf.he
        // invoke: com.google.obf.he.b(com.google.ads.interactivemedia.v3.api.AdErrorEvent$AdErrorListener):void
    }
    public removeAdEventListener(com.google.ads.interactivemedia.v3.api.AdEvent$AdEventListener):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.gy->g:java.util.List
        // invoke: java.util.List.remove(java.lang.Object):boolean
    }
}
