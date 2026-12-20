package com.google.gson.internal.bind;
// SourceFile: ObjectTypeAdapter.java from classes2.dex
public final class ObjectTypeAdapter extends com.google.gson.TypeAdapter {
    public static final com.google.gson.TypeAdapterFactory FACTORY;
    private final com.google.gson.Gson gson;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.gson.internal.bind.ObjectTypeAdapter$1
        // field-ref: com.google.gson.internal.bind.ObjectTypeAdapter->FACTORY:com.google.gson.TypeAdapterFactory
        // invoke: com.google.gson.internal.bind.ObjectTypeAdapter$1.<init>():void
    }
    <init>(com.google.gson.Gson):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.gson.internal.bind.ObjectTypeAdapter->gson:com.google.gson.Gson
        // invoke: com.google.gson.TypeAdapter.<init>():void
    }
    public read(com.google.gson.stream.JsonReader):java.lang.Object {
        // registers=5, insnsUnits=122, instructions=53, tries=0
        // type-ref: java.lang.IllegalStateException
        // type-ref: com.google.gson.internal.LinkedTreeMap
        // type-ref: java.util.ArrayList
        // field-ref: com.google.gson.internal.bind.ObjectTypeAdapter$2->$SwitchMap$com$google$gson$stream$JsonToken:int[]
        // invoke: com.google.gson.stream.JsonReader.peek():com.google.gson.stream.JsonToken
        // invoke: com.google.gson.stream.JsonToken.ordinal():int
        // invoke: java.lang.IllegalStateException.<init>():void
        // invoke: com.google.gson.stream.JsonReader.nextNull():void
        // invoke: com.google.gson.stream.JsonReader.nextBoolean():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.gson.stream.JsonReader.nextDouble():double
        // invoke: java.lang.Double.valueOf(double):java.lang.Double
        // invoke: com.google.gson.stream.JsonReader.nextString():java.lang.String
        // invoke: com.google.gson.internal.LinkedTreeMap.<init>():void
        // invoke: com.google.gson.stream.JsonReader.beginObject():void
        // invoke: com.google.gson.stream.JsonReader.hasNext():boolean
        // invoke: com.google.gson.stream.JsonReader.nextName():java.lang.String
        // invoke: com.google.gson.internal.bind.ObjectTypeAdapter.read(com.google.gson.stream.JsonReader):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.gson.stream.JsonReader.endObject():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.google.gson.stream.JsonReader.beginArray():void
        // invoke: com.google.gson.stream.JsonReader.hasNext():boolean
        // invoke: com.google.gson.internal.bind.ObjectTypeAdapter.read(com.google.gson.stream.JsonReader):java.lang.Object
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.gson.stream.JsonReader.endArray():void
    }
    public write(com.google.gson.stream.JsonWriter, java.lang.Object):void {
        // registers=5, insnsUnits=31, instructions=15, tries=0
        // type-ref: com.google.gson.internal.bind.ObjectTypeAdapter
        // field-ref: com.google.gson.internal.bind.ObjectTypeAdapter->gson:com.google.gson.Gson
        // invoke: com.google.gson.stream.JsonWriter.nullValue():com.google.gson.stream.JsonWriter
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: com.google.gson.Gson.getAdapter(java.lang.Class):com.google.gson.TypeAdapter
        // invoke: com.google.gson.stream.JsonWriter.beginObject():com.google.gson.stream.JsonWriter
        // invoke: com.google.gson.stream.JsonWriter.endObject():com.google.gson.stream.JsonWriter
        // invoke: com.google.gson.TypeAdapter.write(com.google.gson.stream.JsonWriter, java.lang.Object):void
    }
}
