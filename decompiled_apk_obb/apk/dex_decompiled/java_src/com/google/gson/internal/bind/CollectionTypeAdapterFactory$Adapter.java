package com.google.gson.internal.bind;
// SourceFile: CollectionTypeAdapterFactory.java from classes2.dex
final class CollectionTypeAdapterFactory$Adapter extends com.google.gson.TypeAdapter {
    private final com.google.gson.internal.ObjectConstructor constructor;
    private final com.google.gson.TypeAdapter elementTypeAdapter;

    public <init>(com.google.gson.Gson, java.lang.reflect.Type, com.google.gson.TypeAdapter, com.google.gson.internal.ObjectConstructor):void {
        // registers=6, insnsUnits=13, instructions=6, tries=0
        // type-ref: com.google.gson.internal.bind.TypeAdapterRuntimeTypeWrapper
        // field-ref: com.google.gson.internal.bind.CollectionTypeAdapterFactory$Adapter->elementTypeAdapter:com.google.gson.TypeAdapter
        // field-ref: com.google.gson.internal.bind.CollectionTypeAdapterFactory$Adapter->constructor:com.google.gson.internal.ObjectConstructor
        // invoke: com.google.gson.TypeAdapter.<init>():void
        // invoke: com.google.gson.internal.bind.TypeAdapterRuntimeTypeWrapper.<init>(com.google.gson.Gson, com.google.gson.TypeAdapter, java.lang.reflect.Type):void
    }
    public read(com.google.gson.stream.JsonReader):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.gson.internal.bind.CollectionTypeAdapterFactory$Adapter.read(com.google.gson.stream.JsonReader):java.util.Collection
    }
    public read(com.google.gson.stream.JsonReader):java.util.Collection {
        // registers=4, insnsUnits=44, instructions=22, tries=0
        // type-ref: java.util.Collection
        // field-ref: com.google.gson.stream.JsonToken->NULL:com.google.gson.stream.JsonToken
        // field-ref: com.google.gson.internal.bind.CollectionTypeAdapterFactory$Adapter->constructor:com.google.gson.internal.ObjectConstructor
        // field-ref: com.google.gson.internal.bind.CollectionTypeAdapterFactory$Adapter->elementTypeAdapter:com.google.gson.TypeAdapter
        // invoke: com.google.gson.stream.JsonReader.peek():com.google.gson.stream.JsonToken
        // invoke: com.google.gson.stream.JsonReader.nextNull():void
        // invoke: com.google.gson.internal.ObjectConstructor.construct():java.lang.Object
        // invoke: com.google.gson.stream.JsonReader.beginArray():void
        // invoke: com.google.gson.stream.JsonReader.hasNext():boolean
        // invoke: com.google.gson.TypeAdapter.read(com.google.gson.stream.JsonReader):java.lang.Object
        // invoke: java.util.Collection.add(java.lang.Object):boolean
        // invoke: com.google.gson.stream.JsonReader.endArray():void
    }
    public write(com.google.gson.stream.JsonWriter, java.lang.Object):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.util.Collection
        // invoke: com.google.gson.internal.bind.CollectionTypeAdapterFactory$Adapter.write(com.google.gson.stream.JsonWriter, java.util.Collection):void
    }
    public write(com.google.gson.stream.JsonWriter, java.util.Collection):void {
        // registers=5, insnsUnits=33, instructions=16, tries=0
        // field-ref: com.google.gson.internal.bind.CollectionTypeAdapterFactory$Adapter->elementTypeAdapter:com.google.gson.TypeAdapter
        // invoke: com.google.gson.stream.JsonWriter.nullValue():com.google.gson.stream.JsonWriter
        // invoke: com.google.gson.stream.JsonWriter.beginArray():com.google.gson.stream.JsonWriter
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.gson.TypeAdapter.write(com.google.gson.stream.JsonWriter, java.lang.Object):void
        // invoke: com.google.gson.stream.JsonWriter.endArray():com.google.gson.stream.JsonWriter
    }
}
