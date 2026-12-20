package com.google.gson;
// SourceFile: LongSerializationPolicy.java from classes2.dex
public abstract enum LongSerializationPolicy extends java.lang.Enum {
    private static final com.google.gson.LongSerializationPolicy[] $VALUES;
    public static final enum com.google.gson.LongSerializationPolicy DEFAULT;
    public static final enum com.google.gson.LongSerializationPolicy STRING;

    static <clinit>():void {
        // registers=5, insnsUnits=30, instructions=16, tries=0
        // const-string: "DEFAULT"
        // const-string: "STRING"
        // type-ref: com.google.gson.LongSerializationPolicy$1
        // type-ref: com.google.gson.LongSerializationPolicy$2
        // type-ref: com.google.gson.LongSerializationPolicy[]
        // field-ref: com.google.gson.LongSerializationPolicy->DEFAULT:com.google.gson.LongSerializationPolicy
        // field-ref: com.google.gson.LongSerializationPolicy->STRING:com.google.gson.LongSerializationPolicy
        // field-ref: com.google.gson.LongSerializationPolicy->$VALUES:com.google.gson.LongSerializationPolicy[]
        // invoke: com.google.gson.LongSerializationPolicy$1.<init>(java.lang.String, int):void
        // invoke: com.google.gson.LongSerializationPolicy$2.<init>(java.lang.String, int):void
    }
    private <init>(java.lang.String, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Enum.<init>(java.lang.String, int):void
    }
    <init>(java.lang.String, int, com.google.gson.LongSerializationPolicy$1):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.gson.LongSerializationPolicy.<init>(java.lang.String, int):void
    }
    public static valueOf(java.lang.String):com.google.gson.LongSerializationPolicy {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.google.gson.LongSerializationPolicy
        // type-ref: com.google.gson.LongSerializationPolicy
        // invoke: java.lang.Enum.valueOf(java.lang.Class, java.lang.String):java.lang.Enum
    }
    public static values():com.google.gson.LongSerializationPolicy[] {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.google.gson.LongSerializationPolicy[]
        // field-ref: com.google.gson.LongSerializationPolicy->$VALUES:com.google.gson.LongSerializationPolicy[]
        // invoke: com.google.gson.LongSerializationPolicy[].clone():java.lang.Object
    }
    public abstract serialize(java.lang.Long):com.google.gson.JsonElement {
    }
}
