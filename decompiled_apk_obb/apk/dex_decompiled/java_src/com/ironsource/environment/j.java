package com.ironsource.environment;
// from classes2.dex
public class j {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static a(java.util.ArrayList):org.json.JSONObject {
        // registers=5, insnsUnits=60, instructions=29, tries=0
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.String
        // field-ref: com.ironsource.environment.c.a$a->a:com.ironsource.environment.c.a
        // field-ref: com.ironsource.environment.c.a->a:java.util.concurrent.ConcurrentHashMap
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.ironsource.environment.ContextProvider.getInstance():com.ironsource.environment.ContextProvider
        // invoke: com.ironsource.environment.ContextProvider.getApplicationContext():android.content.Context
        // invoke: com.ironsource.environment.c.a.a(android.content.Context):void
        // invoke: com.ironsource.environment.c.b.a(java.util.concurrent.ConcurrentHashMap):java.util.HashMap
        // invoke: org.json.JSONObject.<init>(java.util.Map):void
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.opt(java.lang.String):java.lang.Object
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
    }
    public static a(android.content.Context, java.lang.String, java.lang.String, java.lang.String):void {
        // registers=5, insnsUnits=19, instructions=10, tries=0
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.apply():void
    }
    public static b(android.content.Context, java.lang.String, java.lang.String, java.lang.String):java.lang.String {
        // registers=5, insnsUnits=13, instructions=8, tries=0
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
    }
}
