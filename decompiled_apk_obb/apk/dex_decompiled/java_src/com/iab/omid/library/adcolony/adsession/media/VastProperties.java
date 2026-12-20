package com.iab.omid.library.adcolony.adsession.media;
// SourceFile: SourceFile from classes2.dex
public final class VastProperties {
    private final boolean a;
    private final java.lang.Float b;
    private final boolean c;
    private final com.iab.omid.library.adcolony.adsession.media.Position d;

    private <init>(boolean, java.lang.Float, boolean, com.iab.omid.library.adcolony.adsession.media.Position):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.iab.omid.library.adcolony.adsession.media.VastProperties->a:boolean
        // field-ref: com.iab.omid.library.adcolony.adsession.media.VastProperties->b:java.lang.Float
        // field-ref: com.iab.omid.library.adcolony.adsession.media.VastProperties->c:boolean
        // field-ref: com.iab.omid.library.adcolony.adsession.media.VastProperties->d:com.iab.omid.library.adcolony.adsession.media.Position
        // invoke: java.lang.Object.<init>():void
    }
    public static createVastPropertiesForNonSkippableMedia(boolean, com.iab.omid.library.adcolony.adsession.media.Position):com.iab.omid.library.adcolony.adsession.media.VastProperties {
        // registers=5, insnsUnits=13, instructions=7, tries=0
        // const-string: "Position is null"
        // type-ref: com.iab.omid.library.adcolony.adsession.media.VastProperties
        // invoke: com.iab.omid.library.adcolony.d.e.a(java.lang.Object, java.lang.String):void
        // invoke: com.iab.omid.library.adcolony.adsession.media.VastProperties.<init>(boolean, java.lang.Float, boolean, com.iab.omid.library.adcolony.adsession.media.Position):void
    }
    public static createVastPropertiesForSkippableMedia(float, boolean, com.iab.omid.library.adcolony.adsession.media.Position):com.iab.omid.library.adcolony.adsession.media.VastProperties {
        // registers=5, insnsUnits=16, instructions=8, tries=0
        // const-string: "Position is null"
        // type-ref: com.iab.omid.library.adcolony.adsession.media.VastProperties
        // invoke: com.iab.omid.library.adcolony.d.e.a(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: com.iab.omid.library.adcolony.adsession.media.VastProperties.<init>(boolean, java.lang.Float, boolean, com.iab.omid.library.adcolony.adsession.media.Position):void
    }
    public a():org.json.JSONObject {
        // registers=4, insnsUnits=45, instructions=21, tries=4
        // const-string: "skippable"
        // const-string: "skipOffset"
        // const-string: "autoPlay"
        // const-string: "position"
        // const-string: "VastProperties: JSON error"
        // type-ref: org.json.JSONObject
        // field-ref: com.iab.omid.library.adcolony.adsession.media.VastProperties->a:boolean
        // field-ref: com.iab.omid.library.adcolony.adsession.media.VastProperties->a:boolean
        // field-ref: com.iab.omid.library.adcolony.adsession.media.VastProperties->b:java.lang.Float
        // field-ref: com.iab.omid.library.adcolony.adsession.media.VastProperties->c:boolean
        // field-ref: com.iab.omid.library.adcolony.adsession.media.VastProperties->d:com.iab.omid.library.adcolony.adsession.media.Position
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.put(java.lang.String, boolean):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, boolean):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.iab.omid.library.adcolony.d.c.a(java.lang.String, java.lang.Exception):void
    }
    public getPosition():com.iab.omid.library.adcolony.adsession.media.Position {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.iab.omid.library.adcolony.adsession.media.VastProperties->d:com.iab.omid.library.adcolony.adsession.media.Position
    }
    public getSkipOffset():java.lang.Float {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.iab.omid.library.adcolony.adsession.media.VastProperties->b:java.lang.Float
    }
    public isAutoPlay():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.iab.omid.library.adcolony.adsession.media.VastProperties->c:boolean
    }
    public isSkippable():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.iab.omid.library.adcolony.adsession.media.VastProperties->a:boolean
    }
}
