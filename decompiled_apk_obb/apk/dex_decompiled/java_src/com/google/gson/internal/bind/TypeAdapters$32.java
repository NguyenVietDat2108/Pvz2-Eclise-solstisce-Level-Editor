package com.google.gson.internal.bind;
// SourceFile: TypeAdapters.java from classes2.dex
class TypeAdapters$32 implements com.google.gson.TypeAdapterFactory {
    final java.lang.Class val$type;
    final com.google.gson.TypeAdapter val$typeAdapter;

    <init>(java.lang.Class, com.google.gson.TypeAdapter):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.gson.internal.bind.TypeAdapters$32->val$type:java.lang.Class
        // field-ref: com.google.gson.internal.bind.TypeAdapters$32->val$typeAdapter:com.google.gson.TypeAdapter
        // invoke: java.lang.Object.<init>():void
    }
    public create(com.google.gson.Gson, com.google.gson.reflect.TypeToken):com.google.gson.TypeAdapter {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // field-ref: com.google.gson.internal.bind.TypeAdapters$32->val$type:java.lang.Class
        // field-ref: com.google.gson.internal.bind.TypeAdapters$32->val$typeAdapter:com.google.gson.TypeAdapter
        // invoke: com.google.gson.reflect.TypeToken.getRawType():java.lang.Class
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=39, instructions=17, tries=0
        // const-string: "Factory[type="
        // const-string: ",adapter="
        // const-string: "]"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.gson.internal.bind.TypeAdapters$32->val$type:java.lang.Class
        // field-ref: com.google.gson.internal.bind.TypeAdapters$32->val$typeAdapter:com.google.gson.TypeAdapter
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
