package com.google.gson.internal.bind;
// SourceFile: TypeAdapters.java from classes2.dex
class TypeAdapters$30 implements com.google.gson.TypeAdapterFactory {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public create(com.google.gson.Gson, com.google.gson.reflect.TypeToken):com.google.gson.TypeAdapter {
        // registers=3, insnsUnits=35, instructions=19, tries=0
        // type-ref: java.lang.Enum
        // type-ref: java.lang.Enum
        // type-ref: com.google.gson.internal.bind.TypeAdapters$EnumTypeAdapter
        // invoke: com.google.gson.reflect.TypeToken.getRawType():java.lang.Class
        // invoke: java.lang.Class.isAssignableFrom(java.lang.Class):boolean
        // invoke: java.lang.Class.isEnum():boolean
        // invoke: java.lang.Class.getSuperclass():java.lang.Class
        // invoke: com.google.gson.internal.bind.TypeAdapters$EnumTypeAdapter.<init>(java.lang.Class):void
    }
}
