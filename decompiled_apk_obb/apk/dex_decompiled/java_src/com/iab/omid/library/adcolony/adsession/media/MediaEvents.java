package com.iab.omid.library.adcolony.adsession.media;
// SourceFile: SourceFile from classes2.dex
public final class MediaEvents {
    private final com.iab.omid.library.adcolony.adsession.a a;

    private <init>(com.iab.omid.library.adcolony.adsession.a):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.iab.omid.library.adcolony.adsession.media.MediaEvents->a:com.iab.omid.library.adcolony.adsession.a
        // invoke: java.lang.Object.<init>():void
    }
    private a(float):void {
        // registers=3, insnsUnits=14, instructions=8, tries=0
        // const-string: "Invalid Media duration"
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private b(float):void {
        // registers=3, insnsUnits=20, instructions=11, tries=0
        // const-string: "Invalid Media volume"
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static createMediaEvents(com.iab.omid.library.adcolony.adsession.AdSession):com.iab.omid.library.adcolony.adsession.media.MediaEvents {
        // registers=3, insnsUnits=33, instructions=14, tries=0
        // const-string: "AdSession is null"
        // type-ref: com.iab.omid.library.adcolony.adsession.a
        // type-ref: com.iab.omid.library.adcolony.adsession.media.MediaEvents
        // invoke: com.iab.omid.library.adcolony.d.e.a(java.lang.Object, java.lang.String):void
        // invoke: com.iab.omid.library.adcolony.d.e.g(com.iab.omid.library.adcolony.adsession.a):void
        // invoke: com.iab.omid.library.adcolony.d.e.a(com.iab.omid.library.adcolony.adsession.a):void
        // invoke: com.iab.omid.library.adcolony.d.e.b(com.iab.omid.library.adcolony.adsession.a):void
        // invoke: com.iab.omid.library.adcolony.d.e.e(com.iab.omid.library.adcolony.adsession.a):void
        // invoke: com.iab.omid.library.adcolony.adsession.media.MediaEvents.<init>(com.iab.omid.library.adcolony.adsession.a):void
        // invoke: com.iab.omid.library.adcolony.adsession.a.getAdSessionStatePublisher():com.iab.omid.library.adcolony.publisher.AdSessionStatePublisher
        // invoke: com.iab.omid.library.adcolony.publisher.AdSessionStatePublisher.a(com.iab.omid.library.adcolony.adsession.media.MediaEvents):void
    }
    public adUserInteraction(com.iab.omid.library.adcolony.adsession.media.InteractionType):void {
        // registers=4, insnsUnits=32, instructions=14, tries=0
        // const-string: "InteractionType is null"
        // const-string: "interactionType"
        // const-string: "adUserInteraction"
        // type-ref: org.json.JSONObject
        // field-ref: com.iab.omid.library.adcolony.adsession.media.MediaEvents->a:com.iab.omid.library.adcolony.adsession.a
        // field-ref: com.iab.omid.library.adcolony.adsession.media.MediaEvents->a:com.iab.omid.library.adcolony.adsession.a
        // invoke: com.iab.omid.library.adcolony.d.e.a(java.lang.Object, java.lang.String):void
        // invoke: com.iab.omid.library.adcolony.d.e.c(com.iab.omid.library.adcolony.adsession.a):void
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.iab.omid.library.adcolony.d.b.a(org.json.JSONObject, java.lang.String, java.lang.Object):void
        // invoke: com.iab.omid.library.adcolony.adsession.a.getAdSessionStatePublisher():com.iab.omid.library.adcolony.publisher.AdSessionStatePublisher
        // invoke: com.iab.omid.library.adcolony.publisher.AdSessionStatePublisher.a(java.lang.String, org.json.JSONObject):void
    }
    public bufferFinish():void {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // const-string: "bufferFinish"
        // field-ref: com.iab.omid.library.adcolony.adsession.media.MediaEvents->a:com.iab.omid.library.adcolony.adsession.a
        // field-ref: com.iab.omid.library.adcolony.adsession.media.MediaEvents->a:com.iab.omid.library.adcolony.adsession.a
        // invoke: com.iab.omid.library.adcolony.d.e.c(com.iab.omid.library.adcolony.adsession.a):void
        // invoke: com.iab.omid.library.adcolony.adsession.a.getAdSessionStatePublisher():com.iab.omid.library.adcolony.publisher.AdSessionStatePublisher
        // invoke: com.iab.omid.library.adcolony.publisher.AdSessionStatePublisher.a(java.lang.String):void
    }
    public bufferStart():void {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // const-string: "bufferStart"
        // field-ref: com.iab.omid.library.adcolony.adsession.media.MediaEvents->a:com.iab.omid.library.adcolony.adsession.a
        // field-ref: com.iab.omid.library.adcolony.adsession.media.MediaEvents->a:com.iab.omid.library.adcolony.adsession.a
        // invoke: com.iab.omid.library.adcolony.d.e.c(com.iab.omid.library.adcolony.adsession.a):void
        // invoke: com.iab.omid.library.adcolony.adsession.a.getAdSessionStatePublisher():com.iab.omid.library.adcolony.publisher.AdSessionStatePublisher
        // invoke: com.iab.omid.library.adcolony.publisher.AdSessionStatePublisher.a(java.lang.String):void
    }
    public complete():void {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // const-string: "complete"
        // field-ref: com.iab.omid.library.adcolony.adsession.media.MediaEvents->a:com.iab.omid.library.adcolony.adsession.a
        // field-ref: com.iab.omid.library.adcolony.adsession.media.MediaEvents->a:com.iab.omid.library.adcolony.adsession.a
        // invoke: com.iab.omid.library.adcolony.d.e.c(com.iab.omid.library.adcolony.adsession.a):void
        // invoke: com.iab.omid.library.adcolony.adsession.a.getAdSessionStatePublisher():com.iab.omid.library.adcolony.publisher.AdSessionStatePublisher
        // invoke: com.iab.omid.library.adcolony.publisher.AdSessionStatePublisher.a(java.lang.String):void
    }
    public firstQuartile():void {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // const-string: "firstQuartile"
        // field-ref: com.iab.omid.library.adcolony.adsession.media.MediaEvents->a:com.iab.omid.library.adcolony.adsession.a
        // field-ref: com.iab.omid.library.adcolony.adsession.media.MediaEvents->a:com.iab.omid.library.adcolony.adsession.a
        // invoke: com.iab.omid.library.adcolony.d.e.c(com.iab.omid.library.adcolony.adsession.a):void
        // invoke: com.iab.omid.library.adcolony.adsession.a.getAdSessionStatePublisher():com.iab.omid.library.adcolony.publisher.AdSessionStatePublisher
        // invoke: com.iab.omid.library.adcolony.publisher.AdSessionStatePublisher.a(java.lang.String):void
    }
    public midpoint():void {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // const-string: "midpoint"
        // field-ref: com.iab.omid.library.adcolony.adsession.media.MediaEvents->a:com.iab.omid.library.adcolony.adsession.a
        // field-ref: com.iab.omid.library.adcolony.adsession.media.MediaEvents->a:com.iab.omid.library.adcolony.adsession.a
        // invoke: com.iab.omid.library.adcolony.d.e.c(com.iab.omid.library.adcolony.adsession.a):void
        // invoke: com.iab.omid.library.adcolony.adsession.a.getAdSessionStatePublisher():com.iab.omid.library.adcolony.publisher.AdSessionStatePublisher
        // invoke: com.iab.omid.library.adcolony.publisher.AdSessionStatePublisher.a(java.lang.String):void
    }
    public pause():void {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // const-string: "pause"
        // field-ref: com.iab.omid.library.adcolony.adsession.media.MediaEvents->a:com.iab.omid.library.adcolony.adsession.a
        // field-ref: com.iab.omid.library.adcolony.adsession.media.MediaEvents->a:com.iab.omid.library.adcolony.adsession.a
        // invoke: com.iab.omid.library.adcolony.d.e.c(com.iab.omid.library.adcolony.adsession.a):void
        // invoke: com.iab.omid.library.adcolony.adsession.a.getAdSessionStatePublisher():com.iab.omid.library.adcolony.publisher.AdSessionStatePublisher
        // invoke: com.iab.omid.library.adcolony.publisher.AdSessionStatePublisher.a(java.lang.String):void
    }
    public playerStateChange(com.iab.omid.library.adcolony.adsession.media.PlayerState):void {
        // registers=4, insnsUnits=32, instructions=14, tries=0
        // const-string: "PlayerState is null"
        // const-string: "state"
        // const-string: "playerStateChange"
        // type-ref: org.json.JSONObject
        // field-ref: com.iab.omid.library.adcolony.adsession.media.MediaEvents->a:com.iab.omid.library.adcolony.adsession.a
        // field-ref: com.iab.omid.library.adcolony.adsession.media.MediaEvents->a:com.iab.omid.library.adcolony.adsession.a
        // invoke: com.iab.omid.library.adcolony.d.e.a(java.lang.Object, java.lang.String):void
        // invoke: com.iab.omid.library.adcolony.d.e.c(com.iab.omid.library.adcolony.adsession.a):void
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.iab.omid.library.adcolony.d.b.a(org.json.JSONObject, java.lang.String, java.lang.Object):void
        // invoke: com.iab.omid.library.adcolony.adsession.a.getAdSessionStatePublisher():com.iab.omid.library.adcolony.publisher.AdSessionStatePublisher
        // invoke: com.iab.omid.library.adcolony.publisher.AdSessionStatePublisher.a(java.lang.String, org.json.JSONObject):void
    }
    public resume():void {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // const-string: "resume"
        // field-ref: com.iab.omid.library.adcolony.adsession.media.MediaEvents->a:com.iab.omid.library.adcolony.adsession.a
        // field-ref: com.iab.omid.library.adcolony.adsession.media.MediaEvents->a:com.iab.omid.library.adcolony.adsession.a
        // invoke: com.iab.omid.library.adcolony.d.e.c(com.iab.omid.library.adcolony.adsession.a):void
        // invoke: com.iab.omid.library.adcolony.adsession.a.getAdSessionStatePublisher():com.iab.omid.library.adcolony.publisher.AdSessionStatePublisher
        // invoke: com.iab.omid.library.adcolony.publisher.AdSessionStatePublisher.a(java.lang.String):void
    }
    public skipped():void {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // const-string: "skipped"
        // field-ref: com.iab.omid.library.adcolony.adsession.media.MediaEvents->a:com.iab.omid.library.adcolony.adsession.a
        // field-ref: com.iab.omid.library.adcolony.adsession.media.MediaEvents->a:com.iab.omid.library.adcolony.adsession.a
        // invoke: com.iab.omid.library.adcolony.d.e.c(com.iab.omid.library.adcolony.adsession.a):void
        // invoke: com.iab.omid.library.adcolony.adsession.a.getAdSessionStatePublisher():com.iab.omid.library.adcolony.publisher.AdSessionStatePublisher
        // invoke: com.iab.omid.library.adcolony.publisher.AdSessionStatePublisher.a(java.lang.String):void
    }
    public start(float, float):void {
        // registers=5, insnsUnits=63, instructions=28, tries=0
        // const-string: "duration"
        // const-string: "mediaPlayerVolume"
        // const-string: "deviceVolume"
        // const-string: "start"
        // type-ref: org.json.JSONObject
        // field-ref: com.iab.omid.library.adcolony.adsession.media.MediaEvents->a:com.iab.omid.library.adcolony.adsession.a
        // field-ref: com.iab.omid.library.adcolony.adsession.media.MediaEvents->a:com.iab.omid.library.adcolony.adsession.a
        // invoke: com.iab.omid.library.adcolony.adsession.media.MediaEvents.a(float):void
        // invoke: com.iab.omid.library.adcolony.adsession.media.MediaEvents.b(float):void
        // invoke: com.iab.omid.library.adcolony.d.e.c(com.iab.omid.library.adcolony.adsession.a):void
        // invoke: org.json.JSONObject.<init>():void
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: com.iab.omid.library.adcolony.d.b.a(org.json.JSONObject, java.lang.String, java.lang.Object):void
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: com.iab.omid.library.adcolony.d.b.a(org.json.JSONObject, java.lang.String, java.lang.Object):void
        // invoke: com.iab.omid.library.adcolony.b.f.a():com.iab.omid.library.adcolony.b.f
        // invoke: com.iab.omid.library.adcolony.b.f.d():float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: com.iab.omid.library.adcolony.d.b.a(org.json.JSONObject, java.lang.String, java.lang.Object):void
        // invoke: com.iab.omid.library.adcolony.adsession.a.getAdSessionStatePublisher():com.iab.omid.library.adcolony.publisher.AdSessionStatePublisher
        // invoke: com.iab.omid.library.adcolony.publisher.AdSessionStatePublisher.a(java.lang.String, org.json.JSONObject):void
    }
    public thirdQuartile():void {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // const-string: "thirdQuartile"
        // field-ref: com.iab.omid.library.adcolony.adsession.media.MediaEvents->a:com.iab.omid.library.adcolony.adsession.a
        // field-ref: com.iab.omid.library.adcolony.adsession.media.MediaEvents->a:com.iab.omid.library.adcolony.adsession.a
        // invoke: com.iab.omid.library.adcolony.d.e.c(com.iab.omid.library.adcolony.adsession.a):void
        // invoke: com.iab.omid.library.adcolony.adsession.a.getAdSessionStatePublisher():com.iab.omid.library.adcolony.publisher.AdSessionStatePublisher
        // invoke: com.iab.omid.library.adcolony.publisher.AdSessionStatePublisher.a(java.lang.String):void
    }
    public volumeChange(float):void {
        // registers=4, insnsUnits=51, instructions=23, tries=0
        // const-string: "mediaPlayerVolume"
        // const-string: "deviceVolume"
        // const-string: "volumeChange"
        // type-ref: org.json.JSONObject
        // field-ref: com.iab.omid.library.adcolony.adsession.media.MediaEvents->a:com.iab.omid.library.adcolony.adsession.a
        // field-ref: com.iab.omid.library.adcolony.adsession.media.MediaEvents->a:com.iab.omid.library.adcolony.adsession.a
        // invoke: com.iab.omid.library.adcolony.adsession.media.MediaEvents.b(float):void
        // invoke: com.iab.omid.library.adcolony.d.e.c(com.iab.omid.library.adcolony.adsession.a):void
        // invoke: org.json.JSONObject.<init>():void
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: com.iab.omid.library.adcolony.d.b.a(org.json.JSONObject, java.lang.String, java.lang.Object):void
        // invoke: com.iab.omid.library.adcolony.b.f.a():com.iab.omid.library.adcolony.b.f
        // invoke: com.iab.omid.library.adcolony.b.f.d():float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: com.iab.omid.library.adcolony.d.b.a(org.json.JSONObject, java.lang.String, java.lang.Object):void
        // invoke: com.iab.omid.library.adcolony.adsession.a.getAdSessionStatePublisher():com.iab.omid.library.adcolony.publisher.AdSessionStatePublisher
        // invoke: com.iab.omid.library.adcolony.publisher.AdSessionStatePublisher.a(java.lang.String, org.json.JSONObject):void
    }
}
