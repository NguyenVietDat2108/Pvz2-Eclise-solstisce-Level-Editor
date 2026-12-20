package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public class hq extends com.google.obf.gy implements com.google.ads.interactivemedia.v3.api.StreamManager {
    private final java.lang.String g;
    private java.util.List h;
    private com.google.ads.interactivemedia.v3.api.AdProgressInfo i;

    <init>(java.lang.String, com.google.obf.hj, com.google.obf.hl, com.google.ads.interactivemedia.v3.api.StreamDisplayContainer, com.google.ads.interactivemedia.v3.api.player.ContentProgressProvider, java.lang.String, com.google.obf.ht, com.google.obf.hc, com.google.obf.gi, android.content.Context, java.lang.String, boolean):void {
        // registers=23, insnsUnits=70, instructions=40, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: com.google.obf.hs
        // type-ref: com.google.obf.hs
        // field-ref: com.google.obf.hq->h:java.util.List
        // field-ref: com.google.obf.hq->g:java.lang.String
        // field-ref: com.google.obf.hq->c:com.google.obf.ht
        // field-ref: com.google.obf.hq->c:com.google.obf.ht
        // field-ref: com.google.obf.hq->c:com.google.obf.ht
        // field-ref: com.google.obf.hq->c:com.google.obf.ht
        // field-ref: com.google.obf.hq->c:com.google.obf.ht
        // invoke: com.google.obf.gy.<init>(java.lang.String, com.google.obf.hj, com.google.obf.hl, com.google.ads.interactivemedia.v3.api.BaseDisplayContainer, com.google.obf.gi, android.content.Context, boolean):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.google.obf.hs.<init>(java.lang.String, com.google.obf.hl, com.google.obf.hj, com.google.obf.hq, com.google.ads.interactivemedia.v3.api.StreamDisplayContainer, java.lang.String, android.content.Context):void
        // invoke: com.google.obf.hs.f():void
        // invoke: com.google.obf.hq.addAdErrorListener(com.google.ads.interactivemedia.v3.api.AdErrorEvent$AdErrorListener):void
        // invoke: com.google.obf.hj.a(com.google.obf.ht, java.lang.String):void
    }
    <init>(java.lang.String, com.google.obf.hj, com.google.obf.hl, com.google.ads.interactivemedia.v3.api.StreamRequest, android.content.Context, java.lang.String, boolean):void {
        // registers=21, insnsUnits=34, instructions=20, tries=0
        // invoke: com.google.ads.interactivemedia.v3.api.StreamRequest.getStreamDisplayContainer():com.google.ads.interactivemedia.v3.api.StreamDisplayContainer
        // invoke: com.google.ads.interactivemedia.v3.api.StreamRequest.getStreamDisplayContainer():com.google.ads.interactivemedia.v3.api.StreamDisplayContainer
        // invoke: com.google.ads.interactivemedia.v3.api.StreamDisplayContainer.getVideoStreamPlayer():com.google.ads.interactivemedia.v3.api.player.VideoStreamPlayer
        // invoke: com.google.ads.interactivemedia.v3.api.StreamRequest.getManifestSuffix():java.lang.String
        // invoke: com.google.obf.hq.<init>(java.lang.String, com.google.obf.hj, com.google.obf.hl, com.google.ads.interactivemedia.v3.api.StreamDisplayContainer, com.google.ads.interactivemedia.v3.api.player.ContentProgressProvider, java.lang.String, com.google.obf.ht, com.google.obf.hc, com.google.obf.gi, android.content.Context, java.lang.String, boolean):void
    }
    public a(com.google.ads.interactivemedia.v3.api.AdError$AdErrorType, int, java.lang.String):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.obf.gy.a(com.google.ads.interactivemedia.v3.api.AdError$AdErrorType, int, java.lang.String):void
    }
    public a(com.google.ads.interactivemedia.v3.api.AdError$AdErrorType, com.google.ads.interactivemedia.v3.api.AdError$AdErrorCode, java.lang.String):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.obf.gy.a(com.google.ads.interactivemedia.v3.api.AdError$AdErrorType, com.google.ads.interactivemedia.v3.api.AdError$AdErrorCode, java.lang.String):void
    }
    public a(com.google.obf.hj$c):void {
        // registers=4, insnsUnits=51, instructions=29, tries=0
        // field-ref: com.google.obf.hq$1->a:int[]
        // field-ref: com.google.obf.hj$c->a:com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType
        // field-ref: com.google.obf.hj$c->e:com.google.ads.interactivemedia.v3.api.AdProgressInfo
        // field-ref: com.google.obf.hq->i:com.google.ads.interactivemedia.v3.api.AdProgressInfo
        // field-ref: com.google.obf.hj$c->d:java.util.List
        // field-ref: com.google.obf.hq->h:java.util.List
        // field-ref: com.google.obf.hq->c:com.google.obf.ht
        // field-ref: com.google.obf.hq->i:com.google.ads.interactivemedia.v3.api.AdProgressInfo
        // field-ref: com.google.obf.hq->c:com.google.obf.ht
        // invoke: com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType.ordinal():int
        // invoke: com.google.obf.ht.c():void
        // invoke: com.google.obf.ht.b():void
        // invoke: com.google.obf.gy.a(com.google.obf.hj$c):void
    }
    public a(java.util.Map):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.obf.gy.a(java.util.Map):void
    }
    public addAdErrorListener(com.google.ads.interactivemedia.v3.api.AdErrorEvent$AdErrorListener):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.obf.gy.addAdErrorListener(com.google.ads.interactivemedia.v3.api.AdErrorEvent$AdErrorListener):void
    }
    public addAdEventListener(com.google.ads.interactivemedia.v3.api.AdEvent$AdEventListener):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.obf.gy.addAdEventListener(com.google.ads.interactivemedia.v3.api.AdEvent$AdEventListener):void
    }
    public destroy():void {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.obf.hi$c->contentComplete:com.google.obf.hi$c
        // field-ref: com.google.obf.hq->f:boolean
        // invoke: com.google.obf.hq.a(com.google.obf.hi$c):void
        // invoke: com.google.obf.hq.a():void
    }
    public getAdProgress():com.google.ads.interactivemedia.v3.api.player.VideoProgressUpdate {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.obf.gy.getAdProgress():com.google.ads.interactivemedia.v3.api.player.VideoProgressUpdate
    }
    public getAdProgressInfo():com.google.ads.interactivemedia.v3.api.AdProgressInfo {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.hq->i:com.google.ads.interactivemedia.v3.api.AdProgressInfo
    }
    public getContentTimeForStreamTime(double):double {
        // registers=12, insnsUnits=78, instructions=43, tries=0
        // type-ref: com.google.ads.interactivemedia.v3.api.CuePoint
        // field-ref: com.google.obf.hq->h:java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.ads.interactivemedia.v3.api.CuePoint.getStartTime():double
        // invoke: com.google.ads.interactivemedia.v3.api.CuePoint.getEndTime():double
        // invoke: com.google.ads.interactivemedia.v3.api.CuePoint.getEndTime():double
        // invoke: com.google.ads.interactivemedia.v3.api.CuePoint.getEndTime():double
        // invoke: com.google.ads.interactivemedia.v3.api.CuePoint.getStartTime():double
        // invoke: com.google.ads.interactivemedia.v3.api.CuePoint.getEndTime():double
        // invoke: com.google.ads.interactivemedia.v3.api.CuePoint.getStartTime():double
        // invoke: com.google.ads.interactivemedia.v3.api.CuePoint.getStartTime():double
    }
    public getCuePoints():java.util.List {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.obf.hq->h:java.util.List
        // invoke: java.util.Collections.unmodifiableList(java.util.List):java.util.List
    }
    public getCurrentAd():com.google.ads.interactivemedia.v3.api.Ad {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.obf.gy.getCurrentAd():com.google.ads.interactivemedia.v3.api.Ad
    }
    public getPreviousCuePointForStreamTime(double):com.google.ads.interactivemedia.v3.api.CuePoint {
        // registers=9, insnsUnits=30, instructions=17, tries=0
        // type-ref: com.google.ads.interactivemedia.v3.api.CuePoint
        // field-ref: com.google.obf.hq->h:java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.ads.interactivemedia.v3.api.CuePoint.getStartTime():double
    }
    public getStreamId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.hq->g:java.lang.String
    }
    public getStreamTimeForContentTime(double):double {
        // registers=19, insnsUnits=66, instructions=38, tries=0
        // type-ref: com.google.ads.interactivemedia.v3.api.CuePoint
        // field-ref: com.google.obf.hq->h:java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.ads.interactivemedia.v3.api.CuePoint.getStartTime():double
        // invoke: com.google.ads.interactivemedia.v3.api.CuePoint.getEndTime():double
        // invoke: com.google.ads.interactivemedia.v3.api.CuePoint.getStartTime():double
        // invoke: com.google.ads.interactivemedia.v3.api.CuePoint.getEndTime():double
        // invoke: com.google.ads.interactivemedia.v3.api.CuePoint.getStartTime():double
        // invoke: com.google.ads.interactivemedia.v3.api.CuePoint.getEndTime():double
    }
    public init():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.obf.gy.init():void
    }
    public init(com.google.ads.interactivemedia.v3.api.AdsRenderingSettings):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.obf.gy.init(com.google.ads.interactivemedia.v3.api.AdsRenderingSettings):void
    }
    public isCustomPlaybackUsed():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public removeAdErrorListener(com.google.ads.interactivemedia.v3.api.AdErrorEvent$AdErrorListener):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.obf.gy.removeAdErrorListener(com.google.ads.interactivemedia.v3.api.AdErrorEvent$AdErrorListener):void
    }
    public removeAdEventListener(com.google.ads.interactivemedia.v3.api.AdEvent$AdEventListener):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.obf.gy.removeAdEventListener(com.google.ads.interactivemedia.v3.api.AdEvent$AdEventListener):void
    }
}
