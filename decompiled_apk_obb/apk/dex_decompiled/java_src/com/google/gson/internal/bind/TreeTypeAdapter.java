package com.google.gson.internal.bind;
// SourceFile: TreeTypeAdapter.java from classes2.dex
public final class TreeTypeAdapter extends com.google.gson.TypeAdapter {
    private final com.google.gson.internal.bind.TreeTypeAdapter$GsonContextImpl context;
    private com.google.gson.TypeAdapter delegate;
    private final com.google.gson.JsonDeserializer deserializer;
    final com.google.gson.Gson gson;
    private final com.google.gson.JsonSerializer serializer;
    private final com.google.gson.TypeAdapterFactory skipPast;
    private final com.google.gson.reflect.TypeToken typeToken;

    public <init>(com.google.gson.JsonSerializer, com.google.gson.JsonDeserializer, com.google.gson.Gson, com.google.gson.reflect.TypeToken, com.google.gson.TypeAdapterFactory):void {
        // registers=8, insnsUnits=22, instructions=11, tries=0
        // type-ref: com.google.gson.internal.bind.TreeTypeAdapter$GsonContextImpl
        // field-ref: com.google.gson.internal.bind.TreeTypeAdapter->context:com.google.gson.internal.bind.TreeTypeAdapter$GsonContextImpl
        // field-ref: com.google.gson.internal.bind.TreeTypeAdapter->serializer:com.google.gson.JsonSerializer
        // field-ref: com.google.gson.internal.bind.TreeTypeAdapter->deserializer:com.google.gson.JsonDeserializer
        // field-ref: com.google.gson.internal.bind.TreeTypeAdapter->gson:com.google.gson.Gson
        // field-ref: com.google.gson.internal.bind.TreeTypeAdapter->typeToken:com.google.gson.reflect.TypeToken
        // field-ref: com.google.gson.internal.bind.TreeTypeAdapter->skipPast:com.google.gson.TypeAdapterFactory
        // invoke: com.google.gson.TypeAdapter.<init>():void
        // invoke: com.google.gson.internal.bind.TreeTypeAdapter$GsonContextImpl.<init>(com.google.gson.internal.bind.TreeTypeAdapter, com.google.gson.internal.bind.TreeTypeAdapter$1):void
    }
    private delegate():com.google.gson.TypeAdapter {
        // registers=4, insnsUnits=18, instructions=10, tries=0
        // field-ref: com.google.gson.internal.bind.TreeTypeAdapter->delegate:com.google.gson.TypeAdapter
        // field-ref: com.google.gson.internal.bind.TreeTypeAdapter->gson:com.google.gson.Gson
        // field-ref: com.google.gson.internal.bind.TreeTypeAdapter->skipPast:com.google.gson.TypeAdapterFactory
        // field-ref: com.google.gson.internal.bind.TreeTypeAdapter->typeToken:com.google.gson.reflect.TypeToken
        // field-ref: com.google.gson.internal.bind.TreeTypeAdapter->delegate:com.google.gson.TypeAdapter
        // invoke: com.google.gson.Gson.getDelegateAdapter(com.google.gson.TypeAdapterFactory, com.google.gson.reflect.TypeToken):com.google.gson.TypeAdapter
    }
    public static newFactory(com.google.gson.reflect.TypeToken, java.lang.Object):com.google.gson.TypeAdapterFactory {
        // registers=5, insnsUnits=8, instructions=5, tries=0
        // type-ref: com.google.gson.internal.bind.TreeTypeAdapter$SingleTypeFactory
        // invoke: com.google.gson.internal.bind.TreeTypeAdapter$SingleTypeFactory.<init>(java.lang.Object, com.google.gson.reflect.TypeToken, boolean, java.lang.Class):void
    }
    public static newFactoryWithMatchRawType(com.google.gson.reflect.TypeToken, java.lang.Object):com.google.gson.TypeAdapterFactory {
        // registers=5, insnsUnits=20, instructions=12, tries=0
        // type-ref: com.google.gson.internal.bind.TreeTypeAdapter$SingleTypeFactory
        // invoke: com.google.gson.reflect.TypeToken.getType():java.lang.reflect.Type
        // invoke: com.google.gson.reflect.TypeToken.getRawType():java.lang.Class
        // invoke: com.google.gson.internal.bind.TreeTypeAdapter$SingleTypeFactory.<init>(java.lang.Object, com.google.gson.reflect.TypeToken, boolean, java.lang.Class):void
    }
    public static newTypeHierarchyFactory(java.lang.Class, java.lang.Object):com.google.gson.TypeAdapterFactory {
        // registers=5, insnsUnits=8, instructions=5, tries=0
        // type-ref: com.google.gson.internal.bind.TreeTypeAdapter$SingleTypeFactory
        // invoke: com.google.gson.internal.bind.TreeTypeAdapter$SingleTypeFactory.<init>(java.lang.Object, com.google.gson.reflect.TypeToken, boolean, java.lang.Class):void
    }
    public read(com.google.gson.stream.JsonReader):java.lang.Object {
        // registers=5, insnsUnits=40, instructions=22, tries=0
        // field-ref: com.google.gson.internal.bind.TreeTypeAdapter->deserializer:com.google.gson.JsonDeserializer
        // field-ref: com.google.gson.internal.bind.TreeTypeAdapter->deserializer:com.google.gson.JsonDeserializer
        // field-ref: com.google.gson.internal.bind.TreeTypeAdapter->typeToken:com.google.gson.reflect.TypeToken
        // field-ref: com.google.gson.internal.bind.TreeTypeAdapter->context:com.google.gson.internal.bind.TreeTypeAdapter$GsonContextImpl
        // invoke: com.google.gson.internal.bind.TreeTypeAdapter.delegate():com.google.gson.TypeAdapter
        // invoke: com.google.gson.TypeAdapter.read(com.google.gson.stream.JsonReader):java.lang.Object
        // invoke: com.google.gson.internal.Streams.parse(com.google.gson.stream.JsonReader):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.isJsonNull():boolean
        // invoke: com.google.gson.reflect.TypeToken.getType():java.lang.reflect.Type
        // invoke: com.google.gson.JsonDeserializer.deserialize(com.google.gson.JsonElement, java.lang.reflect.Type, com.google.gson.JsonDeserializationContext):java.lang.Object
    }
    public write(com.google.gson.stream.JsonWriter, java.lang.Object):void {
        // registers=6, insnsUnits=34, instructions=17, tries=0
        // field-ref: com.google.gson.internal.bind.TreeTypeAdapter->serializer:com.google.gson.JsonSerializer
        // field-ref: com.google.gson.internal.bind.TreeTypeAdapter->typeToken:com.google.gson.reflect.TypeToken
        // field-ref: com.google.gson.internal.bind.TreeTypeAdapter->context:com.google.gson.internal.bind.TreeTypeAdapter$GsonContextImpl
        // invoke: com.google.gson.internal.bind.TreeTypeAdapter.delegate():com.google.gson.TypeAdapter
        // invoke: com.google.gson.TypeAdapter.write(com.google.gson.stream.JsonWriter, java.lang.Object):void
        // invoke: com.google.gson.stream.JsonWriter.nullValue():com.google.gson.stream.JsonWriter
        // invoke: com.google.gson.reflect.TypeToken.getType():java.lang.reflect.Type
        // invoke: com.google.gson.JsonSerializer.serialize(java.lang.Object, java.lang.reflect.Type, com.google.gson.JsonSerializationContext):com.google.gson.JsonElement
        // invoke: com.google.gson.internal.Streams.write(com.google.gson.JsonElement, com.google.gson.stream.JsonWriter):void
    }
}
