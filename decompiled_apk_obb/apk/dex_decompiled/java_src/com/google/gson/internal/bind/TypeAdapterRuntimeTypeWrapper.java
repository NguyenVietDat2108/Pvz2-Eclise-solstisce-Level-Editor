package com.google.gson.internal.bind;
// SourceFile: TypeAdapterRuntimeTypeWrapper.java from classes2.dex
final class TypeAdapterRuntimeTypeWrapper extends com.google.gson.TypeAdapter {
    private final com.google.gson.Gson context;
    private final com.google.gson.TypeAdapter delegate;
    private final java.lang.reflect.Type type;

    <init>(com.google.gson.Gson, com.google.gson.TypeAdapter, java.lang.reflect.Type):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.gson.internal.bind.TypeAdapterRuntimeTypeWrapper->context:com.google.gson.Gson
        // field-ref: com.google.gson.internal.bind.TypeAdapterRuntimeTypeWrapper->delegate:com.google.gson.TypeAdapter
        // field-ref: com.google.gson.internal.bind.TypeAdapterRuntimeTypeWrapper->type:java.lang.reflect.Type
        // invoke: com.google.gson.TypeAdapter.<init>():void
    }
    private getRuntimeTypeIfMoreSpecific(java.lang.reflect.Type, java.lang.Object):java.lang.reflect.Type {
        // registers=4, insnsUnits=19, instructions=10, tries=0
        // type-ref: java.lang.Object
        // type-ref: java.lang.reflect.TypeVariable
        // type-ref: java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
    }
    public read(com.google.gson.stream.JsonReader):java.lang.Object {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.gson.internal.bind.TypeAdapterRuntimeTypeWrapper->delegate:com.google.gson.TypeAdapter
        // invoke: com.google.gson.TypeAdapter.read(com.google.gson.stream.JsonReader):java.lang.Object
    }
    public write(com.google.gson.stream.JsonWriter, java.lang.Object):void {
        // registers=6, insnsUnits=38, instructions=20, tries=0
        // type-ref: com.google.gson.internal.bind.ReflectiveTypeAdapterFactory$Adapter
        // type-ref: com.google.gson.internal.bind.ReflectiveTypeAdapterFactory$Adapter
        // field-ref: com.google.gson.internal.bind.TypeAdapterRuntimeTypeWrapper->delegate:com.google.gson.TypeAdapter
        // field-ref: com.google.gson.internal.bind.TypeAdapterRuntimeTypeWrapper->type:java.lang.reflect.Type
        // field-ref: com.google.gson.internal.bind.TypeAdapterRuntimeTypeWrapper->type:java.lang.reflect.Type
        // field-ref: com.google.gson.internal.bind.TypeAdapterRuntimeTypeWrapper->context:com.google.gson.Gson
        // field-ref: com.google.gson.internal.bind.TypeAdapterRuntimeTypeWrapper->delegate:com.google.gson.TypeAdapter
        // invoke: com.google.gson.internal.bind.TypeAdapterRuntimeTypeWrapper.getRuntimeTypeIfMoreSpecific(java.lang.reflect.Type, java.lang.Object):java.lang.reflect.Type
        // invoke: com.google.gson.reflect.TypeToken.get(java.lang.reflect.Type):com.google.gson.reflect.TypeToken
        // invoke: com.google.gson.Gson.getAdapter(com.google.gson.reflect.TypeToken):com.google.gson.TypeAdapter
        // invoke: com.google.gson.TypeAdapter.write(com.google.gson.stream.JsonWriter, java.lang.Object):void
    }
}
