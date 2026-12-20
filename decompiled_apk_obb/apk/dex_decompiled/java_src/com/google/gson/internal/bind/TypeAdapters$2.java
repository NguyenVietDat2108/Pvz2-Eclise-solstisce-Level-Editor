package com.google.gson.internal.bind;
// SourceFile: TypeAdapters.java from classes2.dex
class TypeAdapters$2 extends com.google.gson.TypeAdapter {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.gson.TypeAdapter.<init>():void
    }
    public read(com.google.gson.stream.JsonReader):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.gson.internal.bind.TypeAdapters$2.read(com.google.gson.stream.JsonReader):java.util.BitSet
    }
    public read(com.google.gson.stream.JsonReader):java.util.BitSet {
        // registers=9, insnsUnits=121, instructions=61, tries=1
        // const-string: "Error: Expecting: bitset number value (1, 0), Found: "
        // const-string: "Invalid bitset value type: "
        // type-ref: java.util.BitSet
        // type-ref: com.google.gson.JsonSyntaxException
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.gson.JsonSyntaxException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.gson.stream.JsonToken->END_ARRAY:com.google.gson.stream.JsonToken
        // field-ref: com.google.gson.internal.bind.TypeAdapters$36->$SwitchMap$com$google$gson$stream$JsonToken:int[]
        // invoke: java.util.BitSet.<init>():void
        // invoke: com.google.gson.stream.JsonReader.beginArray():void
        // invoke: com.google.gson.stream.JsonReader.peek():com.google.gson.stream.JsonToken
        // invoke: com.google.gson.stream.JsonToken.ordinal():int
        // invoke: com.google.gson.stream.JsonReader.nextString():java.lang.String
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.gson.JsonSyntaxException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.gson.JsonSyntaxException.<init>(java.lang.String):void
        // invoke: com.google.gson.stream.JsonReader.nextBoolean():boolean
        // invoke: com.google.gson.stream.JsonReader.nextInt():int
        // invoke: java.util.BitSet.set(int):void
        // invoke: com.google.gson.stream.JsonReader.peek():com.google.gson.stream.JsonToken
        // invoke: com.google.gson.stream.JsonReader.endArray():void
    }
    public write(com.google.gson.stream.JsonWriter, java.lang.Object):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.util.BitSet
        // invoke: com.google.gson.internal.bind.TypeAdapters$2.write(com.google.gson.stream.JsonWriter, java.util.BitSet):void
    }
    public write(com.google.gson.stream.JsonWriter, java.util.BitSet):void {
        // registers=7, insnsUnits=25, instructions=13, tries=0
        // invoke: com.google.gson.stream.JsonWriter.beginArray():com.google.gson.stream.JsonWriter
        // invoke: java.util.BitSet.length():int
        // invoke: java.util.BitSet.get(int):boolean
        // invoke: com.google.gson.stream.JsonWriter.value(long):com.google.gson.stream.JsonWriter
        // invoke: com.google.gson.stream.JsonWriter.endArray():com.google.gson.stream.JsonWriter
    }
}
