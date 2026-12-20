package com.google.gson.internal.bind;
// SourceFile: TypeAdapters.java from classes2.dex
class TypeAdapters$14 extends com.google.gson.TypeAdapter {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.gson.TypeAdapter.<init>():void
    }
    public read(com.google.gson.stream.JsonReader):java.lang.Number {
        // registers=5, insnsUnits=59, instructions=30, tries=0
        // const-string: "Expecting number, got: "
        // type-ref: com.google.gson.JsonSyntaxException
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.gson.internal.LazilyParsedNumber
        // field-ref: com.google.gson.internal.bind.TypeAdapters$36->$SwitchMap$com$google$gson$stream$JsonToken:int[]
        // invoke: com.google.gson.stream.JsonReader.peek():com.google.gson.stream.JsonToken
        // invoke: com.google.gson.stream.JsonToken.ordinal():int
        // invoke: com.google.gson.stream.JsonReader.nextNull():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.gson.JsonSyntaxException.<init>(java.lang.String):void
        // invoke: com.google.gson.stream.JsonReader.nextString():java.lang.String
        // invoke: com.google.gson.internal.LazilyParsedNumber.<init>(java.lang.String):void
    }
    public read(com.google.gson.stream.JsonReader):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.gson.internal.bind.TypeAdapters$14.read(com.google.gson.stream.JsonReader):java.lang.Number
    }
    public write(com.google.gson.stream.JsonWriter, java.lang.Number):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.gson.stream.JsonWriter.value(java.lang.Number):com.google.gson.stream.JsonWriter
    }
    public write(com.google.gson.stream.JsonWriter, java.lang.Object):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.Number
        // invoke: com.google.gson.internal.bind.TypeAdapters$14.write(com.google.gson.stream.JsonWriter, java.lang.Number):void
    }
}
