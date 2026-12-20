package com.ironsource.sdk.e.a;
// from classes2.dex
final class a$a {
    public boolean a;
    public com.iab.omid.library.ironsrc.adsession.Owner b;
    public com.iab.omid.library.ironsrc.adsession.Owner c;
    public java.lang.String d;
    public com.iab.omid.library.ironsrc.adsession.ImpressionType e;
    public com.iab.omid.library.ironsrc.adsession.CreativeType f;
    public java.lang.String g;
    private com.iab.omid.library.ironsrc.adsession.Owner h;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static a(org.json.JSONObject):com.ironsource.sdk.e.a.a$a {
        // registers=7, insnsUnits=187, instructions=94, tries=2
        // const-string: "isolateVerificationScripts"
        // const-string: "impressionOwner"
        // const-string: ""
        // const-string: "videoEventsOwner"
        // const-string: "customReferenceData"
        // const-string: "adViewId"
        // const-string: "signalLoaded"
        // const-string: "Missing OMID webview id"
        // const-string: "%s | Invalid OMID videoEventsOwner"
        // const-string: "Missing OMID videoEventsOwner"
        // const-string: "%s | Invalid OMID impressionOwner"
        // const-string: "Missing OMID impressionOwner"
        // type-ref: com.ironsource.sdk.e.a.a$a
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Object[]
        // field-ref: com.ironsource.sdk.e.a.a$a->a:boolean
        // field-ref: com.ironsource.sdk.e.a.a$a->b:com.iab.omid.library.ironsrc.adsession.Owner
        // field-ref: com.ironsource.sdk.e.a.a$a->c:com.iab.omid.library.ironsrc.adsession.Owner
        // field-ref: com.ironsource.sdk.e.a.a$a->d:java.lang.String
        // field-ref: com.ironsource.sdk.e.a.a$a->f:com.iab.omid.library.ironsrc.adsession.CreativeType
        // field-ref: com.ironsource.sdk.e.a.a$a->e:com.iab.omid.library.ironsrc.adsession.ImpressionType
        // field-ref: com.ironsource.sdk.e.a.a$a->g:java.lang.String
        // field-ref: com.ironsource.sdk.e.a.a$a->h:com.iab.omid.library.ironsrc.adsession.Owner
        // invoke: com.ironsource.sdk.e.a.a$a.<init>():void
        // invoke: org.json.JSONObject.optBoolean(java.lang.String, boolean):boolean
        // invoke: org.json.JSONObject.optString(java.lang.String, java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.String.toUpperCase():java.lang.String
        // invoke: com.iab.omid.library.ironsrc.adsession.Owner.valueOf(java.lang.String):com.iab.omid.library.ironsrc.adsession.Owner
        // invoke: org.json.JSONObject.optString(java.lang.String, java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.String.toUpperCase():java.lang.String
        // invoke: com.iab.omid.library.ironsrc.adsession.Owner.valueOf(java.lang.String):com.iab.omid.library.ironsrc.adsession.Owner
        // invoke: org.json.JSONObject.optString(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.e.a.a$a.c(org.json.JSONObject):com.iab.omid.library.ironsrc.adsession.CreativeType
        // invoke: com.ironsource.sdk.e.a.a$a.b(org.json.JSONObject):com.iab.omid.library.ironsrc.adsession.ImpressionType
        // invoke: org.json.JSONObject.optString(java.lang.String, java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: org.json.JSONObject.optBoolean(java.lang.String, boolean):boolean
        // invoke: com.ironsource.sdk.e.a.a$a.d(org.json.JSONObject):com.iab.omid.library.ironsrc.adsession.Owner
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private static b(org.json.JSONObject):com.iab.omid.library.ironsrc.adsession.ImpressionType {
        // registers=9, insnsUnits=72, instructions=40, tries=0
        // const-string: "impressionType"
        // const-string: ""
        // const-string: "Missing OMID creativeType"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Object[]
        // invoke: org.json.JSONObject.optString(java.lang.String, java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.iab.omid.library.ironsrc.adsession.ImpressionType.values():com.iab.omid.library.ironsrc.adsession.ImpressionType[]
        // invoke: com.iab.omid.library.ironsrc.adsession.ImpressionType.toString():java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private static c(org.json.JSONObject):com.iab.omid.library.ironsrc.adsession.CreativeType {
        // registers=9, insnsUnits=72, instructions=40, tries=0
        // const-string: "creativeType"
        // const-string: ""
        // const-string: "Missing OMID creativeType"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Object[]
        // invoke: org.json.JSONObject.optString(java.lang.String, java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.iab.omid.library.ironsrc.adsession.CreativeType.values():com.iab.omid.library.ironsrc.adsession.CreativeType[]
        // invoke: com.iab.omid.library.ironsrc.adsession.CreativeType.toString():java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private static d(org.json.JSONObject):com.iab.omid.library.ironsrc.adsession.Owner {
        // registers=3, insnsUnits=19, instructions=10, tries=1
        // const-string: "videoEventsOwner"
        // const-string: ""
        // field-ref: com.iab.omid.library.ironsrc.adsession.Owner->NONE:com.iab.omid.library.ironsrc.adsession.Owner
        // invoke: org.json.JSONObject.optString(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.lang.String.toUpperCase():java.lang.String
        // invoke: com.iab.omid.library.ironsrc.adsession.Owner.valueOf(java.lang.String):com.iab.omid.library.ironsrc.adsession.Owner
    }
}
