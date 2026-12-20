package com.google.gson;
// SourceFile: JsonNull.java from classes2.dex
public final class JsonNull extends com.google.gson.JsonElement {
    public static final com.google.gson.JsonNull INSTANCE;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.gson.JsonNull
        // field-ref: com.google.gson.JsonNull->INSTANCE:com.google.gson.JsonNull
        // invoke: com.google.gson.JsonNull.<init>():void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.gson.JsonElement.<init>():void
    }
    public deepCopy():com.google.gson.JsonElement {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.gson.JsonNull.deepCopy():com.google.gson.JsonNull
    }
    public deepCopy():com.google.gson.JsonNull {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.gson.JsonNull->INSTANCE:com.google.gson.JsonNull
    }
    public equals(java.lang.Object):boolean {
        // registers=2, insnsUnits=11, instructions=8, tries=0
        // type-ref: com.google.gson.JsonNull
    }
    public hashCode():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.google.gson.JsonNull
        // invoke: java.lang.Object.hashCode():int
    }
}
