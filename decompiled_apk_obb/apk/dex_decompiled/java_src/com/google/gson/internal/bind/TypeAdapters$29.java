package com.google.gson.internal.bind;
// SourceFile: TypeAdapters.java from classes2.dex
class TypeAdapters$29 extends com.google.gson.TypeAdapter {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.gson.TypeAdapter.<init>():void
    }
    public read(com.google.gson.stream.JsonReader):com.google.gson.JsonElement {
        // registers=5, insnsUnits=138, instructions=58, tries=0
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: com.google.gson.JsonObject
        // type-ref: com.google.gson.JsonArray
        // type-ref: com.google.gson.JsonPrimitive
        // type-ref: com.google.gson.JsonPrimitive
        // type-ref: com.google.gson.JsonPrimitive
        // type-ref: com.google.gson.internal.LazilyParsedNumber
        // field-ref: com.google.gson.internal.bind.TypeAdapters$36->$SwitchMap$com$google$gson$stream$JsonToken:int[]
        // field-ref: com.google.gson.JsonNull->INSTANCE:com.google.gson.JsonNull
        // invoke: com.google.gson.stream.JsonReader.peek():com.google.gson.stream.JsonToken
        // invoke: com.google.gson.stream.JsonToken.ordinal():int
        // invoke: java.lang.IllegalArgumentException.<init>():void
        // invoke: com.google.gson.JsonObject.<init>():void
        // invoke: com.google.gson.stream.JsonReader.beginObject():void
        // invoke: com.google.gson.stream.JsonReader.hasNext():boolean
        // invoke: com.google.gson.stream.JsonReader.nextName():java.lang.String
        // invoke: com.google.gson.internal.bind.TypeAdapters$29.read(com.google.gson.stream.JsonReader):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonObject.add(java.lang.String, com.google.gson.JsonElement):void
        // invoke: com.google.gson.stream.JsonReader.endObject():void
        // invoke: com.google.gson.JsonArray.<init>():void
        // invoke: com.google.gson.stream.JsonReader.beginArray():void
        // invoke: com.google.gson.stream.JsonReader.hasNext():boolean
        // invoke: com.google.gson.internal.bind.TypeAdapters$29.read(com.google.gson.stream.JsonReader):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonArray.add(com.google.gson.JsonElement):void
        // invoke: com.google.gson.stream.JsonReader.endArray():void
        // invoke: com.google.gson.stream.JsonReader.nextNull():void
        // invoke: com.google.gson.stream.JsonReader.nextString():java.lang.String
        // invoke: com.google.gson.JsonPrimitive.<init>(java.lang.String):void
        // invoke: com.google.gson.stream.JsonReader.nextBoolean():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.gson.JsonPrimitive.<init>(java.lang.Boolean):void
        // invoke: com.google.gson.stream.JsonReader.nextString():java.lang.String
        // invoke: com.google.gson.internal.LazilyParsedNumber.<init>(java.lang.String):void
        // invoke: com.google.gson.JsonPrimitive.<init>(java.lang.Number):void
    }
    public read(com.google.gson.stream.JsonReader):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.gson.internal.bind.TypeAdapters$29.read(com.google.gson.stream.JsonReader):com.google.gson.JsonElement
    }
    public write(com.google.gson.stream.JsonWriter, com.google.gson.JsonElement):void {
        // registers=5, insnsUnits=183, instructions=87, tries=0
        // const-string: "Couldn't write "
        // type-ref: com.google.gson.JsonElement
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // type-ref: com.google.gson.JsonElement
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // invoke: com.google.gson.JsonElement.isJsonNull():boolean
        // invoke: com.google.gson.JsonElement.isJsonPrimitive():boolean
        // invoke: com.google.gson.JsonElement.getAsJsonPrimitive():com.google.gson.JsonPrimitive
        // invoke: com.google.gson.JsonPrimitive.isNumber():boolean
        // invoke: com.google.gson.JsonPrimitive.getAsNumber():java.lang.Number
        // invoke: com.google.gson.stream.JsonWriter.value(java.lang.Number):com.google.gson.stream.JsonWriter
        // invoke: com.google.gson.JsonPrimitive.isBoolean():boolean
        // invoke: com.google.gson.JsonPrimitive.getAsBoolean():boolean
        // invoke: com.google.gson.stream.JsonWriter.value(boolean):com.google.gson.stream.JsonWriter
        // invoke: com.google.gson.JsonPrimitive.getAsString():java.lang.String
        // invoke: com.google.gson.stream.JsonWriter.value(java.lang.String):com.google.gson.stream.JsonWriter
        // invoke: com.google.gson.JsonElement.isJsonArray():boolean
        // invoke: com.google.gson.stream.JsonWriter.beginArray():com.google.gson.stream.JsonWriter
        // invoke: com.google.gson.JsonElement.getAsJsonArray():com.google.gson.JsonArray
        // invoke: com.google.gson.JsonArray.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.gson.internal.bind.TypeAdapters$29.write(com.google.gson.stream.JsonWriter, com.google.gson.JsonElement):void
        // invoke: com.google.gson.stream.JsonWriter.endArray():com.google.gson.stream.JsonWriter
        // invoke: com.google.gson.JsonElement.isJsonObject():boolean
        // invoke: com.google.gson.stream.JsonWriter.beginObject():com.google.gson.stream.JsonWriter
        // invoke: com.google.gson.JsonElement.getAsJsonObject():com.google.gson.JsonObject
        // invoke: com.google.gson.JsonObject.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: com.google.gson.stream.JsonWriter.name(java.lang.String):com.google.gson.stream.JsonWriter
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.google.gson.internal.bind.TypeAdapters$29.write(com.google.gson.stream.JsonWriter, com.google.gson.JsonElement):void
        // invoke: com.google.gson.stream.JsonWriter.endObject():com.google.gson.stream.JsonWriter
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: com.google.gson.stream.JsonWriter.nullValue():com.google.gson.stream.JsonWriter
    }
    public write(com.google.gson.stream.JsonWriter, java.lang.Object):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.gson.JsonElement
        // invoke: com.google.gson.internal.bind.TypeAdapters$29.write(com.google.gson.stream.JsonWriter, com.google.gson.JsonElement):void
    }
}
