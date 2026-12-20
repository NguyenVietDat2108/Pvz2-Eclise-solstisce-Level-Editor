package com.applovin.impl.mediation.debugger.a.b;
// from classes.dex
public class a {
    private final java.lang.String a;
    private final java.lang.String b;
    private final boolean c;

    <init>(org.json.JSONObject, com.applovin.impl.sdk.k):void {
        // registers=5, insnsUnits=48, instructions=25, tries=0
        // const-string: "name"
        // const-string: ""
        // const-string: "description"
        // const-string: "existence_classes"
        // const-string: "existence_class"
        // field-ref: com.applovin.impl.mediation.debugger.a.b.a->a:java.lang.String
        // field-ref: com.applovin.impl.mediation.debugger.a.b.a->b:java.lang.String
        // field-ref: com.applovin.impl.mediation.debugger.a.b.a->c:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getString(org.json.JSONObject, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getString(org.json.JSONObject, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getList(org.json.JSONObject, java.lang.String, java.util.List):java.util.List
        // invoke: com.applovin.impl.sdk.utils.Utils.checkClassesExistence(java.util.List):boolean
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getString(org.json.JSONObject, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.applovin.impl.sdk.utils.Utils.checkClassExistence(java.lang.String):boolean
    }
    public a():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.debugger.a.b.a->a:java.lang.String
    }
    public b():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.debugger.a.b.a->b:java.lang.String
    }
    public c():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.debugger.a.b.a->c:boolean
    }
}
