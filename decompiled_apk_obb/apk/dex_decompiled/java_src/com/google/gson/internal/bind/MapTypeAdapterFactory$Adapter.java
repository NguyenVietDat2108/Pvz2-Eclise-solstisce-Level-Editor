package com.google.gson.internal.bind;
// SourceFile: MapTypeAdapterFactory.java from classes2.dex
final class MapTypeAdapterFactory$Adapter extends com.google.gson.TypeAdapter {
    private final com.google.gson.internal.ObjectConstructor constructor;
    private final com.google.gson.TypeAdapter keyTypeAdapter;
    final com.google.gson.internal.bind.MapTypeAdapterFactory this$0;
    private final com.google.gson.TypeAdapter valueTypeAdapter;

    public <init>(com.google.gson.internal.bind.MapTypeAdapterFactory, com.google.gson.Gson, java.lang.reflect.Type, com.google.gson.TypeAdapter, java.lang.reflect.Type, com.google.gson.TypeAdapter, com.google.gson.internal.ObjectConstructor):void {
        // registers=8, insnsUnits=22, instructions=10, tries=0
        // type-ref: com.google.gson.internal.bind.TypeAdapterRuntimeTypeWrapper
        // type-ref: com.google.gson.internal.bind.TypeAdapterRuntimeTypeWrapper
        // field-ref: com.google.gson.internal.bind.MapTypeAdapterFactory$Adapter->this$0:com.google.gson.internal.bind.MapTypeAdapterFactory
        // field-ref: com.google.gson.internal.bind.MapTypeAdapterFactory$Adapter->keyTypeAdapter:com.google.gson.TypeAdapter
        // field-ref: com.google.gson.internal.bind.MapTypeAdapterFactory$Adapter->valueTypeAdapter:com.google.gson.TypeAdapter
        // field-ref: com.google.gson.internal.bind.MapTypeAdapterFactory$Adapter->constructor:com.google.gson.internal.ObjectConstructor
        // invoke: com.google.gson.TypeAdapter.<init>():void
        // invoke: com.google.gson.internal.bind.TypeAdapterRuntimeTypeWrapper.<init>(com.google.gson.Gson, com.google.gson.TypeAdapter, java.lang.reflect.Type):void
        // invoke: com.google.gson.internal.bind.TypeAdapterRuntimeTypeWrapper.<init>(com.google.gson.Gson, com.google.gson.TypeAdapter, java.lang.reflect.Type):void
    }
    private keyToString(com.google.gson.JsonElement):java.lang.String {
        // registers=3, insnsUnits=72, instructions=38, tries=0
        // const-string: "null"
        // type-ref: java.lang.AssertionError
        // type-ref: java.lang.AssertionError
        // invoke: com.google.gson.JsonElement.isJsonPrimitive():boolean
        // invoke: com.google.gson.JsonElement.getAsJsonPrimitive():com.google.gson.JsonPrimitive
        // invoke: com.google.gson.JsonPrimitive.isNumber():boolean
        // invoke: com.google.gson.JsonPrimitive.getAsNumber():java.lang.Number
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: com.google.gson.JsonPrimitive.isBoolean():boolean
        // invoke: com.google.gson.JsonPrimitive.getAsBoolean():boolean
        // invoke: java.lang.Boolean.toString(boolean):java.lang.String
        // invoke: com.google.gson.JsonPrimitive.isString():boolean
        // invoke: com.google.gson.JsonPrimitive.getAsString():java.lang.String
        // invoke: java.lang.AssertionError.<init>():void
        // invoke: com.google.gson.JsonElement.isJsonNull():boolean
        // invoke: java.lang.AssertionError.<init>():void
    }
    public read(com.google.gson.stream.JsonReader):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.gson.internal.bind.MapTypeAdapterFactory$Adapter.read(com.google.gson.stream.JsonReader):java.util.Map
    }
    public read(com.google.gson.stream.JsonReader):java.util.Map {
        // registers=6, insnsUnits=144, instructions=68, tries=0
        // const-string: "duplicate key: "
        // type-ref: java.util.Map
        // type-ref: com.google.gson.JsonSyntaxException
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.gson.JsonSyntaxException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.gson.stream.JsonToken->NULL:com.google.gson.stream.JsonToken
        // field-ref: com.google.gson.internal.bind.MapTypeAdapterFactory$Adapter->constructor:com.google.gson.internal.ObjectConstructor
        // field-ref: com.google.gson.stream.JsonToken->BEGIN_ARRAY:com.google.gson.stream.JsonToken
        // field-ref: com.google.gson.internal.bind.MapTypeAdapterFactory$Adapter->keyTypeAdapter:com.google.gson.TypeAdapter
        // field-ref: com.google.gson.internal.bind.MapTypeAdapterFactory$Adapter->valueTypeAdapter:com.google.gson.TypeAdapter
        // field-ref: com.google.gson.internal.JsonReaderInternalAccess->INSTANCE:com.google.gson.internal.JsonReaderInternalAccess
        // field-ref: com.google.gson.internal.bind.MapTypeAdapterFactory$Adapter->keyTypeAdapter:com.google.gson.TypeAdapter
        // field-ref: com.google.gson.internal.bind.MapTypeAdapterFactory$Adapter->valueTypeAdapter:com.google.gson.TypeAdapter
        // invoke: com.google.gson.stream.JsonReader.peek():com.google.gson.stream.JsonToken
        // invoke: com.google.gson.stream.JsonReader.nextNull():void
        // invoke: com.google.gson.internal.ObjectConstructor.construct():java.lang.Object
        // invoke: com.google.gson.stream.JsonReader.beginArray():void
        // invoke: com.google.gson.stream.JsonReader.hasNext():boolean
        // invoke: com.google.gson.stream.JsonReader.beginArray():void
        // invoke: com.google.gson.TypeAdapter.read(com.google.gson.stream.JsonReader):java.lang.Object
        // invoke: com.google.gson.TypeAdapter.read(com.google.gson.stream.JsonReader):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.gson.stream.JsonReader.endArray():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.gson.JsonSyntaxException.<init>(java.lang.String):void
        // invoke: com.google.gson.stream.JsonReader.endArray():void
        // invoke: com.google.gson.stream.JsonReader.beginObject():void
        // invoke: com.google.gson.stream.JsonReader.hasNext():boolean
        // invoke: com.google.gson.internal.JsonReaderInternalAccess.promoteNameToValue(com.google.gson.stream.JsonReader):void
        // invoke: com.google.gson.TypeAdapter.read(com.google.gson.stream.JsonReader):java.lang.Object
        // invoke: com.google.gson.TypeAdapter.read(com.google.gson.stream.JsonReader):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.gson.JsonSyntaxException.<init>(java.lang.String):void
        // invoke: com.google.gson.stream.JsonReader.endObject():void
    }
    public write(com.google.gson.stream.JsonWriter, java.lang.Object):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.util.Map
        // invoke: com.google.gson.internal.bind.MapTypeAdapterFactory$Adapter.write(com.google.gson.stream.JsonWriter, java.util.Map):void
    }
    public write(com.google.gson.stream.JsonWriter, java.util.Map):void {
        // registers=10, insnsUnits=218, instructions=107, tries=0
        // type-ref: java.util.Map$Entry
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Map$Entry
        // type-ref: com.google.gson.JsonElement
        // type-ref: com.google.gson.JsonElement
        // field-ref: com.google.gson.internal.bind.MapTypeAdapterFactory$Adapter->this$0:com.google.gson.internal.bind.MapTypeAdapterFactory
        // field-ref: com.google.gson.internal.bind.MapTypeAdapterFactory->complexMapKeySerialization:boolean
        // field-ref: com.google.gson.internal.bind.MapTypeAdapterFactory$Adapter->valueTypeAdapter:com.google.gson.TypeAdapter
        // field-ref: com.google.gson.internal.bind.MapTypeAdapterFactory$Adapter->keyTypeAdapter:com.google.gson.TypeAdapter
        // field-ref: com.google.gson.internal.bind.MapTypeAdapterFactory$Adapter->valueTypeAdapter:com.google.gson.TypeAdapter
        // field-ref: com.google.gson.internal.bind.MapTypeAdapterFactory$Adapter->valueTypeAdapter:com.google.gson.TypeAdapter
        // invoke: com.google.gson.stream.JsonWriter.nullValue():com.google.gson.stream.JsonWriter
        // invoke: com.google.gson.stream.JsonWriter.beginObject():com.google.gson.stream.JsonWriter
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: com.google.gson.stream.JsonWriter.name(java.lang.String):com.google.gson.stream.JsonWriter
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.google.gson.TypeAdapter.write(com.google.gson.stream.JsonWriter, java.lang.Object):void
        // invoke: com.google.gson.stream.JsonWriter.endObject():com.google.gson.stream.JsonWriter
        // invoke: java.util.Map.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.Map.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: com.google.gson.TypeAdapter.toJsonTree(java.lang.Object):com.google.gson.JsonElement
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.gson.JsonElement.isJsonArray():boolean
        // invoke: com.google.gson.JsonElement.isJsonObject():boolean
        // invoke: com.google.gson.stream.JsonWriter.beginArray():com.google.gson.stream.JsonWriter
        // invoke: java.util.List.size():int
        // invoke: com.google.gson.stream.JsonWriter.beginArray():com.google.gson.stream.JsonWriter
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.google.gson.internal.Streams.write(com.google.gson.JsonElement, com.google.gson.stream.JsonWriter):void
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.google.gson.TypeAdapter.write(com.google.gson.stream.JsonWriter, java.lang.Object):void
        // invoke: com.google.gson.stream.JsonWriter.endArray():com.google.gson.stream.JsonWriter
        // invoke: com.google.gson.stream.JsonWriter.endArray():com.google.gson.stream.JsonWriter
        // invoke: com.google.gson.stream.JsonWriter.beginObject():com.google.gson.stream.JsonWriter
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.google.gson.internal.bind.MapTypeAdapterFactory$Adapter.keyToString(com.google.gson.JsonElement):java.lang.String
        // invoke: com.google.gson.stream.JsonWriter.name(java.lang.String):com.google.gson.stream.JsonWriter
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.google.gson.TypeAdapter.write(com.google.gson.stream.JsonWriter, java.lang.Object):void
        // invoke: com.google.gson.stream.JsonWriter.endObject():com.google.gson.stream.JsonWriter
    }
}
