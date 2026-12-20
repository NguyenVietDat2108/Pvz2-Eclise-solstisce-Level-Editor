package com.iab.omid.library.ironsrc.adsession;
// from classes2.dex
public class AdSessionConfiguration {
    private final com.iab.omid.library.ironsrc.adsession.CreativeType creativeType;
    private final com.iab.omid.library.ironsrc.adsession.Owner impressionOwner;
    private final com.iab.omid.library.ironsrc.adsession.ImpressionType impressionType;
    private final boolean isolateVerificationScripts;
    private final com.iab.omid.library.ironsrc.adsession.Owner mediaEventsOwner;

    private <init>(com.iab.omid.library.ironsrc.adsession.CreativeType, com.iab.omid.library.ironsrc.adsession.ImpressionType, com.iab.omid.library.ironsrc.adsession.Owner, com.iab.omid.library.ironsrc.adsession.Owner, boolean):void {
        // registers=6, insnsUnits=21, instructions=11, tries=0
        // field-ref: com.iab.omid.library.ironsrc.adsession.AdSessionConfiguration->creativeType:com.iab.omid.library.ironsrc.adsession.CreativeType
        // field-ref: com.iab.omid.library.ironsrc.adsession.AdSessionConfiguration->impressionType:com.iab.omid.library.ironsrc.adsession.ImpressionType
        // field-ref: com.iab.omid.library.ironsrc.adsession.AdSessionConfiguration->impressionOwner:com.iab.omid.library.ironsrc.adsession.Owner
        // field-ref: com.iab.omid.library.ironsrc.adsession.Owner->NONE:com.iab.omid.library.ironsrc.adsession.Owner
        // field-ref: com.iab.omid.library.ironsrc.adsession.AdSessionConfiguration->mediaEventsOwner:com.iab.omid.library.ironsrc.adsession.Owner
        // field-ref: com.iab.omid.library.ironsrc.adsession.AdSessionConfiguration->mediaEventsOwner:com.iab.omid.library.ironsrc.adsession.Owner
        // field-ref: com.iab.omid.library.ironsrc.adsession.AdSessionConfiguration->isolateVerificationScripts:boolean
        // invoke: java.lang.Object.<init>():void
    }
    public static createAdSessionConfiguration(com.iab.omid.library.ironsrc.adsession.CreativeType, com.iab.omid.library.ironsrc.adsession.ImpressionType, com.iab.omid.library.ironsrc.adsession.Owner, com.iab.omid.library.ironsrc.adsession.Owner, boolean):com.iab.omid.library.ironsrc.adsession.AdSessionConfiguration {
        // registers=12, insnsUnits=30, instructions=16, tries=0
        // const-string: "CreativeType is null"
        // const-string: "ImpressionType is null"
        // const-string: "Impression owner is null"
        // type-ref: com.iab.omid.library.ironsrc.adsession.AdSessionConfiguration
        // invoke: com.iab.omid.library.ironsrc.d.e.a(java.lang.Object, java.lang.String):void
        // invoke: com.iab.omid.library.ironsrc.d.e.a(java.lang.Object, java.lang.String):void
        // invoke: com.iab.omid.library.ironsrc.d.e.a(java.lang.Object, java.lang.String):void
        // invoke: com.iab.omid.library.ironsrc.d.e.a(com.iab.omid.library.ironsrc.adsession.Owner, com.iab.omid.library.ironsrc.adsession.CreativeType, com.iab.omid.library.ironsrc.adsession.ImpressionType):void
        // invoke: com.iab.omid.library.ironsrc.adsession.AdSessionConfiguration.<init>(com.iab.omid.library.ironsrc.adsession.CreativeType, com.iab.omid.library.ironsrc.adsession.ImpressionType, com.iab.omid.library.ironsrc.adsession.Owner, com.iab.omid.library.ironsrc.adsession.Owner, boolean):void
    }
    public isNativeImpressionOwner():boolean {
        // registers=3, insnsUnits=10, instructions=7, tries=0
        // field-ref: com.iab.omid.library.ironsrc.adsession.Owner->NATIVE:com.iab.omid.library.ironsrc.adsession.Owner
        // field-ref: com.iab.omid.library.ironsrc.adsession.AdSessionConfiguration->impressionOwner:com.iab.omid.library.ironsrc.adsession.Owner
    }
    public isNativeMediaEventsOwner():boolean {
        // registers=3, insnsUnits=10, instructions=7, tries=0
        // field-ref: com.iab.omid.library.ironsrc.adsession.Owner->NATIVE:com.iab.omid.library.ironsrc.adsession.Owner
        // field-ref: com.iab.omid.library.ironsrc.adsession.AdSessionConfiguration->mediaEventsOwner:com.iab.omid.library.ironsrc.adsession.Owner
    }
    public toJsonObject():org.json.JSONObject {
        // registers=4, insnsUnits=45, instructions=20, tries=0
        // const-string: "impressionOwner"
        // const-string: "mediaEventsOwner"
        // const-string: "creativeType"
        // const-string: "impressionType"
        // const-string: "isolateVerificationScripts"
        // type-ref: org.json.JSONObject
        // field-ref: com.iab.omid.library.ironsrc.adsession.AdSessionConfiguration->impressionOwner:com.iab.omid.library.ironsrc.adsession.Owner
        // field-ref: com.iab.omid.library.ironsrc.adsession.AdSessionConfiguration->mediaEventsOwner:com.iab.omid.library.ironsrc.adsession.Owner
        // field-ref: com.iab.omid.library.ironsrc.adsession.AdSessionConfiguration->creativeType:com.iab.omid.library.ironsrc.adsession.CreativeType
        // field-ref: com.iab.omid.library.ironsrc.adsession.AdSessionConfiguration->impressionType:com.iab.omid.library.ironsrc.adsession.ImpressionType
        // field-ref: com.iab.omid.library.ironsrc.adsession.AdSessionConfiguration->isolateVerificationScripts:boolean
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.iab.omid.library.ironsrc.d.b.a(org.json.JSONObject, java.lang.String, java.lang.Object):void
        // invoke: com.iab.omid.library.ironsrc.d.b.a(org.json.JSONObject, java.lang.String, java.lang.Object):void
        // invoke: com.iab.omid.library.ironsrc.d.b.a(org.json.JSONObject, java.lang.String, java.lang.Object):void
        // invoke: com.iab.omid.library.ironsrc.d.b.a(org.json.JSONObject, java.lang.String, java.lang.Object):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.iab.omid.library.ironsrc.d.b.a(org.json.JSONObject, java.lang.String, java.lang.Object):void
    }
}
