package com.iab.omid.library.ironsrc.adsession.media;
// from classes2.dex
public final class MediaEvents {
    private final com.iab.omid.library.ironsrc.adsession.a adSession;

    private <init>(com.iab.omid.library.ironsrc.adsession.a):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.iab.omid.library.ironsrc.adsession.media.MediaEvents->adSession:com.iab.omid.library.ironsrc.adsession.a
        // invoke: java.lang.Object.<init>():void
    }
    private confirmValidDuration(float):void {
        // registers=3, insnsUnits=14, instructions=8, tries=0
        // const-string: "Invalid Media duration"
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private confirmValidVolume(float):void {
        // registers=3, insnsUnits=20, instructions=11, tries=0
        // const-string: "Invalid Media volume"
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static createMediaEvents(com.iab.omid.library.ironsrc.adsession.AdSession):com.iab.omid.library.ironsrc.adsession.media.MediaEvents {
        // registers=3, insnsUnits=33, instructions=14, tries=0
        // const-string: "AdSession is null"
        // type-ref: com.iab.omid.library.ironsrc.adsession.a
        // type-ref: com.iab.omid.library.ironsrc.adsession.media.MediaEvents
        // invoke: com.iab.omid.library.ironsrc.d.e.a(java.lang.Object, java.lang.String):void
        // invoke: com.iab.omid.library.ironsrc.d.e.g(com.iab.omid.library.ironsrc.adsession.a):void
        // invoke: com.iab.omid.library.ironsrc.d.e.a(com.iab.omid.library.ironsrc.adsession.a):void
        // invoke: com.iab.omid.library.ironsrc.d.e.b(com.iab.omid.library.ironsrc.adsession.a):void
        // invoke: com.iab.omid.library.ironsrc.d.e.e(com.iab.omid.library.ironsrc.adsession.a):void
        // invoke: com.iab.omid.library.ironsrc.adsession.media.MediaEvents.<init>(com.iab.omid.library.ironsrc.adsession.a):void
        // invoke: com.iab.omid.library.ironsrc.adsession.a.getAdSessionStatePublisher():com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher
        // invoke: com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher.a(com.iab.omid.library.ironsrc.adsession.media.MediaEvents):void
    }
    public final adUserInteraction(com.iab.omid.library.ironsrc.adsession.media.InteractionType):void {
        // registers=4, insnsUnits=32, instructions=14, tries=0
        // const-string: "InteractionType is null"
        // const-string: "interactionType"
        // const-string: "adUserInteraction"
        // type-ref: org.json.JSONObject
        // field-ref: com.iab.omid.library.ironsrc.adsession.media.MediaEvents->adSession:com.iab.omid.library.ironsrc.adsession.a
        // field-ref: com.iab.omid.library.ironsrc.adsession.media.MediaEvents->adSession:com.iab.omid.library.ironsrc.adsession.a
        // invoke: com.iab.omid.library.ironsrc.d.e.a(java.lang.Object, java.lang.String):void
        // invoke: com.iab.omid.library.ironsrc.d.e.c(com.iab.omid.library.ironsrc.adsession.a):void
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.iab.omid.library.ironsrc.d.b.a(org.json.JSONObject, java.lang.String, java.lang.Object):void
        // invoke: com.iab.omid.library.ironsrc.adsession.a.getAdSessionStatePublisher():com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher
        // invoke: com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher.a(java.lang.String, org.json.JSONObject):void
    }
    public final bufferFinish():void {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // const-string: "bufferFinish"
        // field-ref: com.iab.omid.library.ironsrc.adsession.media.MediaEvents->adSession:com.iab.omid.library.ironsrc.adsession.a
        // field-ref: com.iab.omid.library.ironsrc.adsession.media.MediaEvents->adSession:com.iab.omid.library.ironsrc.adsession.a
        // invoke: com.iab.omid.library.ironsrc.d.e.c(com.iab.omid.library.ironsrc.adsession.a):void
        // invoke: com.iab.omid.library.ironsrc.adsession.a.getAdSessionStatePublisher():com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher
        // invoke: com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher.a(java.lang.String):void
    }
    public final bufferStart():void {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // const-string: "bufferStart"
        // field-ref: com.iab.omid.library.ironsrc.adsession.media.MediaEvents->adSession:com.iab.omid.library.ironsrc.adsession.a
        // field-ref: com.iab.omid.library.ironsrc.adsession.media.MediaEvents->adSession:com.iab.omid.library.ironsrc.adsession.a
        // invoke: com.iab.omid.library.ironsrc.d.e.c(com.iab.omid.library.ironsrc.adsession.a):void
        // invoke: com.iab.omid.library.ironsrc.adsession.a.getAdSessionStatePublisher():com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher
        // invoke: com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher.a(java.lang.String):void
    }
    public final complete():void {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // const-string: "complete"
        // field-ref: com.iab.omid.library.ironsrc.adsession.media.MediaEvents->adSession:com.iab.omid.library.ironsrc.adsession.a
        // field-ref: com.iab.omid.library.ironsrc.adsession.media.MediaEvents->adSession:com.iab.omid.library.ironsrc.adsession.a
        // invoke: com.iab.omid.library.ironsrc.d.e.c(com.iab.omid.library.ironsrc.adsession.a):void
        // invoke: com.iab.omid.library.ironsrc.adsession.a.getAdSessionStatePublisher():com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher
        // invoke: com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher.a(java.lang.String):void
    }
    public final firstQuartile():void {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // const-string: "firstQuartile"
        // field-ref: com.iab.omid.library.ironsrc.adsession.media.MediaEvents->adSession:com.iab.omid.library.ironsrc.adsession.a
        // field-ref: com.iab.omid.library.ironsrc.adsession.media.MediaEvents->adSession:com.iab.omid.library.ironsrc.adsession.a
        // invoke: com.iab.omid.library.ironsrc.d.e.c(com.iab.omid.library.ironsrc.adsession.a):void
        // invoke: com.iab.omid.library.ironsrc.adsession.a.getAdSessionStatePublisher():com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher
        // invoke: com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher.a(java.lang.String):void
    }
    public final midpoint():void {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // const-string: "midpoint"
        // field-ref: com.iab.omid.library.ironsrc.adsession.media.MediaEvents->adSession:com.iab.omid.library.ironsrc.adsession.a
        // field-ref: com.iab.omid.library.ironsrc.adsession.media.MediaEvents->adSession:com.iab.omid.library.ironsrc.adsession.a
        // invoke: com.iab.omid.library.ironsrc.d.e.c(com.iab.omid.library.ironsrc.adsession.a):void
        // invoke: com.iab.omid.library.ironsrc.adsession.a.getAdSessionStatePublisher():com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher
        // invoke: com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher.a(java.lang.String):void
    }
    public final pause():void {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // const-string: "pause"
        // field-ref: com.iab.omid.library.ironsrc.adsession.media.MediaEvents->adSession:com.iab.omid.library.ironsrc.adsession.a
        // field-ref: com.iab.omid.library.ironsrc.adsession.media.MediaEvents->adSession:com.iab.omid.library.ironsrc.adsession.a
        // invoke: com.iab.omid.library.ironsrc.d.e.c(com.iab.omid.library.ironsrc.adsession.a):void
        // invoke: com.iab.omid.library.ironsrc.adsession.a.getAdSessionStatePublisher():com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher
        // invoke: com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher.a(java.lang.String):void
    }
    public final playerStateChange(com.iab.omid.library.ironsrc.adsession.media.PlayerState):void {
        // registers=4, insnsUnits=32, instructions=14, tries=0
        // const-string: "PlayerState is null"
        // const-string: "state"
        // const-string: "playerStateChange"
        // type-ref: org.json.JSONObject
        // field-ref: com.iab.omid.library.ironsrc.adsession.media.MediaEvents->adSession:com.iab.omid.library.ironsrc.adsession.a
        // field-ref: com.iab.omid.library.ironsrc.adsession.media.MediaEvents->adSession:com.iab.omid.library.ironsrc.adsession.a
        // invoke: com.iab.omid.library.ironsrc.d.e.a(java.lang.Object, java.lang.String):void
        // invoke: com.iab.omid.library.ironsrc.d.e.c(com.iab.omid.library.ironsrc.adsession.a):void
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.iab.omid.library.ironsrc.d.b.a(org.json.JSONObject, java.lang.String, java.lang.Object):void
        // invoke: com.iab.omid.library.ironsrc.adsession.a.getAdSessionStatePublisher():com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher
        // invoke: com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher.a(java.lang.String, org.json.JSONObject):void
    }
    public final resume():void {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // const-string: "resume"
        // field-ref: com.iab.omid.library.ironsrc.adsession.media.MediaEvents->adSession:com.iab.omid.library.ironsrc.adsession.a
        // field-ref: com.iab.omid.library.ironsrc.adsession.media.MediaEvents->adSession:com.iab.omid.library.ironsrc.adsession.a
        // invoke: com.iab.omid.library.ironsrc.d.e.c(com.iab.omid.library.ironsrc.adsession.a):void
        // invoke: com.iab.omid.library.ironsrc.adsession.a.getAdSessionStatePublisher():com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher
        // invoke: com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher.a(java.lang.String):void
    }
    public final skipped():void {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // const-string: "skipped"
        // field-ref: com.iab.omid.library.ironsrc.adsession.media.MediaEvents->adSession:com.iab.omid.library.ironsrc.adsession.a
        // field-ref: com.iab.omid.library.ironsrc.adsession.media.MediaEvents->adSession:com.iab.omid.library.ironsrc.adsession.a
        // invoke: com.iab.omid.library.ironsrc.d.e.c(com.iab.omid.library.ironsrc.adsession.a):void
        // invoke: com.iab.omid.library.ironsrc.adsession.a.getAdSessionStatePublisher():com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher
        // invoke: com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher.a(java.lang.String):void
    }
    public final start(float, float):void {
        // registers=5, insnsUnits=63, instructions=28, tries=0
        // const-string: "duration"
        // const-string: "mediaPlayerVolume"
        // const-string: "deviceVolume"
        // const-string: "start"
        // type-ref: org.json.JSONObject
        // field-ref: com.iab.omid.library.ironsrc.adsession.media.MediaEvents->adSession:com.iab.omid.library.ironsrc.adsession.a
        // field-ref: com.iab.omid.library.ironsrc.adsession.media.MediaEvents->adSession:com.iab.omid.library.ironsrc.adsession.a
        // invoke: com.iab.omid.library.ironsrc.adsession.media.MediaEvents.confirmValidDuration(float):void
        // invoke: com.iab.omid.library.ironsrc.adsession.media.MediaEvents.confirmValidVolume(float):void
        // invoke: com.iab.omid.library.ironsrc.d.e.c(com.iab.omid.library.ironsrc.adsession.a):void
        // invoke: org.json.JSONObject.<init>():void
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: com.iab.omid.library.ironsrc.d.b.a(org.json.JSONObject, java.lang.String, java.lang.Object):void
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: com.iab.omid.library.ironsrc.d.b.a(org.json.JSONObject, java.lang.String, java.lang.Object):void
        // invoke: com.iab.omid.library.ironsrc.b.f.a():com.iab.omid.library.ironsrc.b.f
        // invoke: com.iab.omid.library.ironsrc.b.f.d():float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: com.iab.omid.library.ironsrc.d.b.a(org.json.JSONObject, java.lang.String, java.lang.Object):void
        // invoke: com.iab.omid.library.ironsrc.adsession.a.getAdSessionStatePublisher():com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher
        // invoke: com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher.a(java.lang.String, org.json.JSONObject):void
    }
    public final thirdQuartile():void {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // const-string: "thirdQuartile"
        // field-ref: com.iab.omid.library.ironsrc.adsession.media.MediaEvents->adSession:com.iab.omid.library.ironsrc.adsession.a
        // field-ref: com.iab.omid.library.ironsrc.adsession.media.MediaEvents->adSession:com.iab.omid.library.ironsrc.adsession.a
        // invoke: com.iab.omid.library.ironsrc.d.e.c(com.iab.omid.library.ironsrc.adsession.a):void
        // invoke: com.iab.omid.library.ironsrc.adsession.a.getAdSessionStatePublisher():com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher
        // invoke: com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher.a(java.lang.String):void
    }
    public final volumeChange(float):void {
        // registers=4, insnsUnits=51, instructions=23, tries=0
        // const-string: "mediaPlayerVolume"
        // const-string: "deviceVolume"
        // const-string: "volumeChange"
        // type-ref: org.json.JSONObject
        // field-ref: com.iab.omid.library.ironsrc.adsession.media.MediaEvents->adSession:com.iab.omid.library.ironsrc.adsession.a
        // field-ref: com.iab.omid.library.ironsrc.adsession.media.MediaEvents->adSession:com.iab.omid.library.ironsrc.adsession.a
        // invoke: com.iab.omid.library.ironsrc.adsession.media.MediaEvents.confirmValidVolume(float):void
        // invoke: com.iab.omid.library.ironsrc.d.e.c(com.iab.omid.library.ironsrc.adsession.a):void
        // invoke: org.json.JSONObject.<init>():void
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: com.iab.omid.library.ironsrc.d.b.a(org.json.JSONObject, java.lang.String, java.lang.Object):void
        // invoke: com.iab.omid.library.ironsrc.b.f.a():com.iab.omid.library.ironsrc.b.f
        // invoke: com.iab.omid.library.ironsrc.b.f.d():float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: com.iab.omid.library.ironsrc.d.b.a(org.json.JSONObject, java.lang.String, java.lang.Object):void
        // invoke: com.iab.omid.library.ironsrc.adsession.a.getAdSessionStatePublisher():com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher
        // invoke: com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher.a(java.lang.String, org.json.JSONObject):void
    }
}
