package com.google.gson.internal.bind;
// SourceFile: ArrayTypeAdapter.java from classes2.dex
class ArrayTypeAdapter$1 implements com.google.gson.TypeAdapterFactory {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public create(com.google.gson.Gson, com.google.gson.reflect.TypeToken):com.google.gson.TypeAdapter {
        // registers=5, insnsUnits=45, instructions=24, tries=0
        // type-ref: java.lang.reflect.GenericArrayType
        // type-ref: java.lang.Class
        // type-ref: java.lang.Class
        // type-ref: com.google.gson.internal.bind.ArrayTypeAdapter
        // invoke: com.google.gson.reflect.TypeToken.getType():java.lang.reflect.Type
        // invoke: java.lang.Class.isArray():boolean
        // invoke: com.google.gson.internal.$Gson$Types.getArrayComponentType(java.lang.reflect.Type):java.lang.reflect.Type
        // invoke: com.google.gson.reflect.TypeToken.get(java.lang.reflect.Type):com.google.gson.reflect.TypeToken
        // invoke: com.google.gson.Gson.getAdapter(com.google.gson.reflect.TypeToken):com.google.gson.TypeAdapter
        // invoke: com.google.gson.internal.$Gson$Types.getRawType(java.lang.reflect.Type):java.lang.Class
        // invoke: com.google.gson.internal.bind.ArrayTypeAdapter.<init>(com.google.gson.Gson, com.google.gson.TypeAdapter, java.lang.Class):void
    }
}
