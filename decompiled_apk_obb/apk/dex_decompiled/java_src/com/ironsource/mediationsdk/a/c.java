package com.ironsource.mediationsdk.a;
// from classes2.dex
public class c {
    private java.lang.String a;
    private java.lang.String b;
    private java.lang.String c;
    private java.util.List d;
    private java.util.List e;
    private java.util.List f;
    private boolean g;
    private com.ironsource.mediationsdk.impressionData.ImpressionData h;

    public <init>(java.lang.String):void {
        // registers=2, insnsUnits=39, instructions=19, tries=0
        // const-string: ""
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // field-ref: com.ironsource.mediationsdk.a.c->a:java.lang.String
        // field-ref: com.ironsource.mediationsdk.a.c->b:java.lang.String
        // field-ref: com.ironsource.mediationsdk.a.c->c:java.lang.String
        // field-ref: com.ironsource.mediationsdk.a.c->d:java.util.List
        // field-ref: com.ironsource.mediationsdk.a.c->e:java.util.List
        // field-ref: com.ironsource.mediationsdk.a.c->f:java.util.List
        // field-ref: com.ironsource.mediationsdk.a.c->g:boolean
        // field-ref: com.ironsource.mediationsdk.a.c->h:com.ironsource.mediationsdk.impressionData.ImpressionData
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
    }
    public <init>(org.json.JSONObject):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ironsource.mediationsdk.a.c.<init>(org.json.JSONObject, org.json.JSONObject):void
    }
    public <init>(org.json.JSONObject, org.json.JSONObject):void {
        // registers=14, insnsUnits=230, instructions=119, tries=1
        // const-string: "nurl"
        // const-string: "lurl"
        // const-string: "burl"
        // const-string: "armData"
        // const-string: "notifications"
        // const-string: "price"
        // const-string: "serverData"
        // const-string: "adMarkup"
        // const-string: "instance"
        // const-string: ""
        // const-string: "0"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: com.ironsource.mediationsdk.impressionData.ImpressionData
        // type-ref: org.json.JSONObject[]
        // field-ref: com.ironsource.mediationsdk.a.c->g:boolean
        // field-ref: com.ironsource.mediationsdk.a.c->a:java.lang.String
        // field-ref: com.ironsource.mediationsdk.a.c->b:java.lang.String
        // field-ref: com.ironsource.mediationsdk.a.c->c:java.lang.String
        // field-ref: com.ironsource.mediationsdk.a.c->d:java.util.List
        // field-ref: com.ironsource.mediationsdk.a.c->e:java.util.List
        // field-ref: com.ironsource.mediationsdk.a.c->f:java.util.List
        // field-ref: com.ironsource.mediationsdk.a.c->d:java.util.List
        // field-ref: com.ironsource.mediationsdk.a.c->e:java.util.List
        // field-ref: com.ironsource.mediationsdk.a.c->f:java.util.List
        // field-ref: com.ironsource.mediationsdk.a.c->h:com.ironsource.mediationsdk.impressionData.ImpressionData
        // field-ref: com.ironsource.mediationsdk.a.c->g:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.optJSONObject(java.lang.String):org.json.JSONObject
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.getJSONArray(java.lang.String):org.json.JSONArray
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.getString(int):java.lang.String
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.getJSONArray(java.lang.String):org.json.JSONArray
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.getString(int):java.lang.String
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.getJSONArray(java.lang.String):org.json.JSONArray
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.getString(int):java.lang.String
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.optJSONObject(java.lang.String):org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.c.b.a(org.json.JSONObject[]):org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.impressionData.ImpressionData.<init>(org.json.JSONObject):void
    }
    static a(java.lang.String, int):com.ironsource.mediationsdk.a.a {
        // registers=7, insnsUnits=84, instructions=41, tries=0
        // const-string: "ironbeast"
        // const-string: "outcome"
        // const-string: "EventsFormatterFactory failed to instantiate a formatter (type: "
        // const-string: ", adUnit: "
        // const-string: ")"
        // type-ref: com.ironsource.mediationsdk.a.e
        // type-ref: com.ironsource.mediationsdk.a.f
        // type-ref: com.ironsource.mediationsdk.a.e
        // type-ref: com.ironsource.mediationsdk.a.f
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->NATIVE:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ironsource.mediationsdk.a.e.<init>(int):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ironsource.mediationsdk.a.f.<init>(int):void
        // invoke: com.ironsource.mediationsdk.a.e.<init>(int):void
        // invoke: com.ironsource.mediationsdk.a.f.<init>(int):void
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
    }
    public a(java.lang.String):com.ironsource.mediationsdk.impressionData.ImpressionData {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // const-string: "${PLACEMENT_NAME}"
        // field-ref: com.ironsource.mediationsdk.a.c->h:com.ironsource.mediationsdk.impressionData.ImpressionData
        // field-ref: com.ironsource.mediationsdk.a.c->h:com.ironsource.mediationsdk.impressionData.ImpressionData
        // invoke: com.ironsource.mediationsdk.impressionData.ImpressionData.replaceMacroForPlacementWithValue(java.lang.String, java.lang.String):void
    }
    public a():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.a.c->a:java.lang.String
    }
    public b():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.a.c->b:java.lang.String
    }
    public c():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.a.c->c:java.lang.String
    }
    public d():java.util.List {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.a.c->d:java.util.List
    }
    public e():java.util.List {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.a.c->e:java.util.List
    }
    public f():java.util.List {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.a.c->f:java.util.List
    }
    public g():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.a.c->g:boolean
    }
}
