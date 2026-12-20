package com.google.gson.internal.bind;
// SourceFile: ReflectiveTypeAdapterFactory.java from classes2.dex
public final class ReflectiveTypeAdapterFactory$Adapter extends com.google.gson.TypeAdapter {
    private final java.util.Map boundFields;
    private final com.google.gson.internal.ObjectConstructor constructor;

    <init>(com.google.gson.internal.ObjectConstructor, java.util.Map):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.gson.internal.bind.ReflectiveTypeAdapterFactory$Adapter->constructor:com.google.gson.internal.ObjectConstructor
        // field-ref: com.google.gson.internal.bind.ReflectiveTypeAdapterFactory$Adapter->boundFields:java.util.Map
        // invoke: com.google.gson.TypeAdapter.<init>():void
    }
    public read(com.google.gson.stream.JsonReader):java.lang.Object {
        // registers=5, insnsUnits=75, instructions=40, tries=1
        // type-ref: com.google.gson.internal.bind.ReflectiveTypeAdapterFactory$BoundField
        // type-ref: java.lang.AssertionError
        // type-ref: com.google.gson.JsonSyntaxException
        // field-ref: com.google.gson.stream.JsonToken->NULL:com.google.gson.stream.JsonToken
        // field-ref: com.google.gson.internal.bind.ReflectiveTypeAdapterFactory$Adapter->constructor:com.google.gson.internal.ObjectConstructor
        // field-ref: com.google.gson.internal.bind.ReflectiveTypeAdapterFactory$Adapter->boundFields:java.util.Map
        // field-ref: com.google.gson.internal.bind.ReflectiveTypeAdapterFactory$BoundField->deserialized:boolean
        // invoke: com.google.gson.stream.JsonReader.peek():com.google.gson.stream.JsonToken
        // invoke: com.google.gson.stream.JsonReader.nextNull():void
        // invoke: com.google.gson.internal.ObjectConstructor.construct():java.lang.Object
        // invoke: com.google.gson.stream.JsonReader.beginObject():void
        // invoke: com.google.gson.stream.JsonReader.hasNext():boolean
        // invoke: com.google.gson.stream.JsonReader.nextName():java.lang.String
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.gson.internal.bind.ReflectiveTypeAdapterFactory$BoundField.read(com.google.gson.stream.JsonReader, java.lang.Object):void
        // invoke: com.google.gson.stream.JsonReader.skipValue():void
        // invoke: com.google.gson.stream.JsonReader.endObject():void
        // invoke: java.lang.AssertionError.<init>(java.lang.Object):void
        // invoke: com.google.gson.JsonSyntaxException.<init>(java.lang.Throwable):void
    }
    public write(com.google.gson.stream.JsonWriter, java.lang.Object):void {
        // registers=6, insnsUnits=59, instructions=30, tries=1
        // type-ref: com.google.gson.internal.bind.ReflectiveTypeAdapterFactory$BoundField
        // type-ref: java.lang.AssertionError
        // field-ref: com.google.gson.internal.bind.ReflectiveTypeAdapterFactory$Adapter->boundFields:java.util.Map
        // field-ref: com.google.gson.internal.bind.ReflectiveTypeAdapterFactory$BoundField->name:java.lang.String
        // invoke: com.google.gson.stream.JsonWriter.nullValue():com.google.gson.stream.JsonWriter
        // invoke: com.google.gson.stream.JsonWriter.beginObject():com.google.gson.stream.JsonWriter
        // invoke: java.util.Map.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.gson.internal.bind.ReflectiveTypeAdapterFactory$BoundField.writeField(java.lang.Object):boolean
        // invoke: com.google.gson.stream.JsonWriter.name(java.lang.String):com.google.gson.stream.JsonWriter
        // invoke: com.google.gson.internal.bind.ReflectiveTypeAdapterFactory$BoundField.write(com.google.gson.stream.JsonWriter, java.lang.Object):void
        // invoke: com.google.gson.stream.JsonWriter.endObject():com.google.gson.stream.JsonWriter
        // invoke: java.lang.AssertionError.<init>(java.lang.Object):void
    }
}
