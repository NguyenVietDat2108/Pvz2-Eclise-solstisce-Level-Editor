package com.iab.omid.library.adcolony.adsession;
// SourceFile: SourceFile from classes2.dex
public class AdSessionConfiguration {
    private final com.iab.omid.library.adcolony.adsession.Owner a;
    private final com.iab.omid.library.adcolony.adsession.Owner b;
    private final boolean c;
    private final com.iab.omid.library.adcolony.adsession.CreativeType d;
    private final com.iab.omid.library.adcolony.adsession.ImpressionType e;

    private <init>(com.iab.omid.library.adcolony.adsession.CreativeType, com.iab.omid.library.adcolony.adsession.ImpressionType, com.iab.omid.library.adcolony.adsession.Owner, com.iab.omid.library.adcolony.adsession.Owner, boolean):void {
        // registers=6, insnsUnits=21, instructions=11, tries=0
        // field-ref: com.iab.omid.library.adcolony.adsession.AdSessionConfiguration->d:com.iab.omid.library.adcolony.adsession.CreativeType
        // field-ref: com.iab.omid.library.adcolony.adsession.AdSessionConfiguration->e:com.iab.omid.library.adcolony.adsession.ImpressionType
        // field-ref: com.iab.omid.library.adcolony.adsession.AdSessionConfiguration->a:com.iab.omid.library.adcolony.adsession.Owner
        // field-ref: com.iab.omid.library.adcolony.adsession.Owner->NONE:com.iab.omid.library.adcolony.adsession.Owner
        // field-ref: com.iab.omid.library.adcolony.adsession.AdSessionConfiguration->b:com.iab.omid.library.adcolony.adsession.Owner
        // field-ref: com.iab.omid.library.adcolony.adsession.AdSessionConfiguration->b:com.iab.omid.library.adcolony.adsession.Owner
        // field-ref: com.iab.omid.library.adcolony.adsession.AdSessionConfiguration->c:boolean
        // invoke: java.lang.Object.<init>():void
    }
    public static createAdSessionConfiguration(com.iab.omid.library.adcolony.adsession.CreativeType, com.iab.omid.library.adcolony.adsession.ImpressionType, com.iab.omid.library.adcolony.adsession.Owner, com.iab.omid.library.adcolony.adsession.Owner, boolean):com.iab.omid.library.adcolony.adsession.AdSessionConfiguration {
        // registers=12, insnsUnits=30, instructions=16, tries=0
        // const-string: "CreativeType is null"
        // const-string: "ImpressionType is null"
        // const-string: "Impression owner is null"
        // type-ref: com.iab.omid.library.adcolony.adsession.AdSessionConfiguration
        // invoke: com.iab.omid.library.adcolony.d.e.a(java.lang.Object, java.lang.String):void
        // invoke: com.iab.omid.library.adcolony.d.e.a(java.lang.Object, java.lang.String):void
        // invoke: com.iab.omid.library.adcolony.d.e.a(java.lang.Object, java.lang.String):void
        // invoke: com.iab.omid.library.adcolony.d.e.a(com.iab.omid.library.adcolony.adsession.Owner, com.iab.omid.library.adcolony.adsession.CreativeType, com.iab.omid.library.adcolony.adsession.ImpressionType):void
        // invoke: com.iab.omid.library.adcolony.adsession.AdSessionConfiguration.<init>(com.iab.omid.library.adcolony.adsession.CreativeType, com.iab.omid.library.adcolony.adsession.ImpressionType, com.iab.omid.library.adcolony.adsession.Owner, com.iab.omid.library.adcolony.adsession.Owner, boolean):void
    }
    public isNativeImpressionOwner():boolean {
        // registers=3, insnsUnits=10, instructions=7, tries=0
        // field-ref: com.iab.omid.library.adcolony.adsession.Owner->NATIVE:com.iab.omid.library.adcolony.adsession.Owner
        // field-ref: com.iab.omid.library.adcolony.adsession.AdSessionConfiguration->a:com.iab.omid.library.adcolony.adsession.Owner
    }
    public isNativeMediaEventsOwner():boolean {
        // registers=3, insnsUnits=10, instructions=7, tries=0
        // field-ref: com.iab.omid.library.adcolony.adsession.Owner->NATIVE:com.iab.omid.library.adcolony.adsession.Owner
        // field-ref: com.iab.omid.library.adcolony.adsession.AdSessionConfiguration->b:com.iab.omid.library.adcolony.adsession.Owner
    }
    public toJsonObject():org.json.JSONObject {
        // registers=4, insnsUnits=45, instructions=20, tries=0
        // const-string: "impressionOwner"
        // const-string: "mediaEventsOwner"
        // const-string: "creativeType"
        // const-string: "impressionType"
        // const-string: "isolateVerificationScripts"
        // type-ref: org.json.JSONObject
        // field-ref: com.iab.omid.library.adcolony.adsession.AdSessionConfiguration->a:com.iab.omid.library.adcolony.adsession.Owner
        // field-ref: com.iab.omid.library.adcolony.adsession.AdSessionConfiguration->b:com.iab.omid.library.adcolony.adsession.Owner
        // field-ref: com.iab.omid.library.adcolony.adsession.AdSessionConfiguration->d:com.iab.omid.library.adcolony.adsession.CreativeType
        // field-ref: com.iab.omid.library.adcolony.adsession.AdSessionConfiguration->e:com.iab.omid.library.adcolony.adsession.ImpressionType
        // field-ref: com.iab.omid.library.adcolony.adsession.AdSessionConfiguration->c:boolean
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.iab.omid.library.adcolony.d.b.a(org.json.JSONObject, java.lang.String, java.lang.Object):void
        // invoke: com.iab.omid.library.adcolony.d.b.a(org.json.JSONObject, java.lang.String, java.lang.Object):void
        // invoke: com.iab.omid.library.adcolony.d.b.a(org.json.JSONObject, java.lang.String, java.lang.Object):void
        // invoke: com.iab.omid.library.adcolony.d.b.a(org.json.JSONObject, java.lang.String, java.lang.Object):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.iab.omid.library.adcolony.d.b.a(org.json.JSONObject, java.lang.String, java.lang.Object):void
    }
}
