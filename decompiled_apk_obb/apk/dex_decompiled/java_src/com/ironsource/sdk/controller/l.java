package com.ironsource.sdk.controller;
// from classes2.dex
final class l {
    java.lang.String a;
    com.ironsource.sdk.h.b b;

    <init>(java.lang.String, com.ironsource.sdk.h.b):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ironsource.sdk.controller.l->a:java.lang.String
        // field-ref: com.ironsource.sdk.controller.l->b:com.ironsource.sdk.h.b
        // invoke: java.lang.Object.<init>():void
    }
    static a(org.json.JSONObject, java.lang.String):com.ironsource.sdk.h.c {
        // registers=5, insnsUnits=42, instructions=21, tries=0
        // const-string: "filePath"
        // const-string: "fileName"
        // const-string: "Missing params for file"
        // type-ref: com.ironsource.sdk.h.c
        // type-ref: java.lang.Exception
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.utils.IronSourceStorageUtils.buildAbsolutePathToDirInCache(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.h.c.<init>(java.lang.String, java.lang.String):void
        // invoke: java.lang.Exception.<init>(java.lang.String):void
    }
    static a(com.ironsource.sdk.controller.n, long):org.json.JSONObject {
        // registers=4, insnsUnits=21, instructions=11, tries=1
        // const-string: "result"
        // type-ref: org.json.JSONObject
        // invoke: com.ironsource.sdk.controller.n.a():org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, long):org.json.JSONObject
        // invoke: java.lang.Exception.printStackTrace():void
        // invoke: org.json.JSONObject.<init>():void
    }
    static a(com.ironsource.sdk.controller.n, java.lang.String):org.json.JSONObject {
        // registers=3, insnsUnits=21, instructions=11, tries=1
        // const-string: "errMsg"
        // type-ref: org.json.JSONObject
        // invoke: com.ironsource.sdk.controller.n.a():org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.lang.Exception.printStackTrace():void
        // invoke: org.json.JSONObject.<init>():void
    }
    static a(com.ironsource.sdk.controller.n, org.json.JSONObject):org.json.JSONObject {
        // registers=3, insnsUnits=21, instructions=11, tries=1
        // const-string: "result"
        // type-ref: org.json.JSONObject
        // invoke: com.ironsource.sdk.controller.n.a():org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.lang.Exception.printStackTrace():void
        // invoke: org.json.JSONObject.<init>():void
    }
    static b(org.json.JSONObject, java.lang.String):com.ironsource.sdk.h.c {
        // registers=4, insnsUnits=30, instructions=15, tries=0
        // const-string: "folderPath"
        // const-string: "Missing params for folder"
        // type-ref: com.ironsource.sdk.h.c
        // type-ref: java.lang.Exception
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.utils.IronSourceStorageUtils.buildAbsolutePathToDirInCache(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.h.c.<init>(java.lang.String):void
        // invoke: java.lang.Exception.<init>(java.lang.String):void
    }
}
