package com.google.gson.internal.bind;
// SourceFile: TypeAdapters.java from classes2.dex
final class TypeAdapters$EnumTypeAdapter extends com.google.gson.TypeAdapter {
    private final java.util.Map constantToName;
    private final java.util.Map nameToConstant;

    public <init>(java.lang.Class):void {
        // registers=13, insnsUnits=93, instructions=49, tries=1
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: java.lang.Enum[]
        // type-ref: com.google.gson.annotations.SerializedName
        // type-ref: com.google.gson.annotations.SerializedName
        // type-ref: java.lang.AssertionError
        // field-ref: com.google.gson.internal.bind.TypeAdapters$EnumTypeAdapter->nameToConstant:java.util.Map
        // field-ref: com.google.gson.internal.bind.TypeAdapters$EnumTypeAdapter->constantToName:java.util.Map
        // field-ref: com.google.gson.internal.bind.TypeAdapters$EnumTypeAdapter->nameToConstant:java.util.Map
        // field-ref: com.google.gson.internal.bind.TypeAdapters$EnumTypeAdapter->nameToConstant:java.util.Map
        // field-ref: com.google.gson.internal.bind.TypeAdapters$EnumTypeAdapter->constantToName:java.util.Map
        // invoke: com.google.gson.TypeAdapter.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.lang.Class.getEnumConstants():java.lang.Object[]
        // invoke: java.lang.Enum.name():java.lang.String
        // invoke: java.lang.Class.getField(java.lang.String):java.lang.reflect.Field
        // invoke: java.lang.reflect.Field.getAnnotation(java.lang.Class):java.lang.annotation.Annotation
        // invoke: com.google.gson.annotations.SerializedName.value():java.lang.String
        // invoke: com.google.gson.annotations.SerializedName.alternate():java.lang.String[]
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.AssertionError.<init>(java.lang.Object):void
    }
    public read(com.google.gson.stream.JsonReader):java.lang.Enum {
        // registers=4, insnsUnits=26, instructions=14, tries=0
        // type-ref: java.lang.Enum
        // field-ref: com.google.gson.stream.JsonToken->NULL:com.google.gson.stream.JsonToken
        // field-ref: com.google.gson.internal.bind.TypeAdapters$EnumTypeAdapter->nameToConstant:java.util.Map
        // invoke: com.google.gson.stream.JsonReader.peek():com.google.gson.stream.JsonToken
        // invoke: com.google.gson.stream.JsonReader.nextNull():void
        // invoke: com.google.gson.stream.JsonReader.nextString():java.lang.String
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
    }
    public read(com.google.gson.stream.JsonReader):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.gson.internal.bind.TypeAdapters$EnumTypeAdapter.read(com.google.gson.stream.JsonReader):java.lang.Enum
    }
    public write(com.google.gson.stream.JsonWriter, java.lang.Enum):void {
        // registers=4, insnsUnits=16, instructions=9, tries=0
        // type-ref: java.lang.String
        // field-ref: com.google.gson.internal.bind.TypeAdapters$EnumTypeAdapter->constantToName:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.gson.stream.JsonWriter.value(java.lang.String):com.google.gson.stream.JsonWriter
    }
    public write(com.google.gson.stream.JsonWriter, java.lang.Object):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.Enum
        // invoke: com.google.gson.internal.bind.TypeAdapters$EnumTypeAdapter.write(com.google.gson.stream.JsonWriter, java.lang.Enum):void
    }
}
