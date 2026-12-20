package com.google.gson.internal.bind;
// SourceFile: ArrayTypeAdapter.java from classes2.dex
public final class ArrayTypeAdapter extends com.google.gson.TypeAdapter {
    public static final com.google.gson.TypeAdapterFactory FACTORY;
    private final java.lang.Class componentType;
    private final com.google.gson.TypeAdapter componentTypeAdapter;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.gson.internal.bind.ArrayTypeAdapter$1
        // field-ref: com.google.gson.internal.bind.ArrayTypeAdapter->FACTORY:com.google.gson.TypeAdapterFactory
        // invoke: com.google.gson.internal.bind.ArrayTypeAdapter$1.<init>():void
    }
    public <init>(com.google.gson.Gson, com.google.gson.TypeAdapter, java.lang.Class):void {
        // registers=5, insnsUnits=13, instructions=6, tries=0
        // type-ref: com.google.gson.internal.bind.TypeAdapterRuntimeTypeWrapper
        // field-ref: com.google.gson.internal.bind.ArrayTypeAdapter->componentTypeAdapter:com.google.gson.TypeAdapter
        // field-ref: com.google.gson.internal.bind.ArrayTypeAdapter->componentType:java.lang.Class
        // invoke: com.google.gson.TypeAdapter.<init>():void
        // invoke: com.google.gson.internal.bind.TypeAdapterRuntimeTypeWrapper.<init>(com.google.gson.Gson, com.google.gson.TypeAdapter, java.lang.reflect.Type):void
    }
    public read(com.google.gson.stream.JsonReader):java.lang.Object {
        // registers=6, insnsUnits=64, instructions=32, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.google.gson.stream.JsonToken->NULL:com.google.gson.stream.JsonToken
        // field-ref: com.google.gson.internal.bind.ArrayTypeAdapter->componentTypeAdapter:com.google.gson.TypeAdapter
        // field-ref: com.google.gson.internal.bind.ArrayTypeAdapter->componentType:java.lang.Class
        // invoke: com.google.gson.stream.JsonReader.peek():com.google.gson.stream.JsonToken
        // invoke: com.google.gson.stream.JsonReader.nextNull():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.google.gson.stream.JsonReader.beginArray():void
        // invoke: com.google.gson.stream.JsonReader.hasNext():boolean
        // invoke: com.google.gson.TypeAdapter.read(com.google.gson.stream.JsonReader):java.lang.Object
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.gson.stream.JsonReader.endArray():void
        // invoke: java.util.List.size():int
        // invoke: java.lang.reflect.Array.newInstance(java.lang.Class, int):java.lang.Object
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.reflect.Array.set(java.lang.Object, int, java.lang.Object):void
    }
    public write(com.google.gson.stream.JsonWriter, java.lang.Object):void {
        // registers=7, insnsUnits=32, instructions=16, tries=0
        // field-ref: com.google.gson.internal.bind.ArrayTypeAdapter->componentTypeAdapter:com.google.gson.TypeAdapter
        // invoke: com.google.gson.stream.JsonWriter.nullValue():com.google.gson.stream.JsonWriter
        // invoke: com.google.gson.stream.JsonWriter.beginArray():com.google.gson.stream.JsonWriter
        // invoke: java.lang.reflect.Array.getLength(java.lang.Object):int
        // invoke: java.lang.reflect.Array.get(java.lang.Object, int):java.lang.Object
        // invoke: com.google.gson.TypeAdapter.write(com.google.gson.stream.JsonWriter, java.lang.Object):void
        // invoke: com.google.gson.stream.JsonWriter.endArray():com.google.gson.stream.JsonWriter
    }
}
