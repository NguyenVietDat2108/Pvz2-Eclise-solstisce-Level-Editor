package com.vungle.warren.network.converters;
// SourceFile: JsonConverter.java from classes2.dex
public class JsonConverter implements com.vungle.warren.network.converters.Converter {
    private static final com.google.gson.Gson gson;

    static <clinit>():void {
        // registers=1, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.gson.GsonBuilder
        // field-ref: com.vungle.warren.network.converters.JsonConverter->gson:com.google.gson.Gson
        // invoke: com.google.gson.GsonBuilder.<init>():void
        // invoke: com.google.gson.GsonBuilder.create():com.google.gson.Gson
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public convert(okhttp3.ResponseBody):com.google.gson.JsonObject {
        // registers=5, insnsUnits=23, instructions=12, tries=1
        // type-ref: com.google.gson.JsonObject
        // type-ref: com.google.gson.JsonObject
        // field-ref: com.vungle.warren.network.converters.JsonConverter->gson:com.google.gson.Gson
        // invoke: okhttp3.ResponseBody.string():java.lang.String
        // invoke: com.google.gson.Gson.fromJson(java.lang.String, java.lang.Class):java.lang.Object
        // invoke: okhttp3.ResponseBody.close():void
        // invoke: okhttp3.ResponseBody.close():void
    }
    public convert(java.lang.Object):java.lang.Object {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: okhttp3.ResponseBody
        // invoke: com.vungle.warren.network.converters.JsonConverter.convert(okhttp3.ResponseBody):com.google.gson.JsonObject
    }
}
