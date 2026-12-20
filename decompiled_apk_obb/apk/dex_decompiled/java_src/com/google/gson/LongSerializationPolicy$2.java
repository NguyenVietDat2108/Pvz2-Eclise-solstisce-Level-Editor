package com.google.gson;
// SourceFile: LongSerializationPolicy.java from classes2.dex
final enum LongSerializationPolicy$2 extends com.google.gson.LongSerializationPolicy {
    <init>(java.lang.String, int):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.gson.LongSerializationPolicy.<init>(java.lang.String, int, com.google.gson.LongSerializationPolicy$1):void
    }
    public serialize(java.lang.Long):com.google.gson.JsonElement {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.gson.JsonPrimitive
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: com.google.gson.JsonPrimitive.<init>(java.lang.String):void
    }
}
