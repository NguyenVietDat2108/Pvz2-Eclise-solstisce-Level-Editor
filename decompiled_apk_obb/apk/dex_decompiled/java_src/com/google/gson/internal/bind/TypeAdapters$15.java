package com.google.gson.internal.bind;
// SourceFile: TypeAdapters.java from classes2.dex
class TypeAdapters$15 extends com.google.gson.TypeAdapter {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.gson.TypeAdapter.<init>():void
    }
    public read(com.google.gson.stream.JsonReader):java.lang.Character {
        // registers=5, insnsUnits=57, instructions=29, tries=0
        // const-string: "Expecting character, got: "
        // type-ref: com.google.gson.JsonSyntaxException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.gson.stream.JsonToken->NULL:com.google.gson.stream.JsonToken
        // invoke: com.google.gson.stream.JsonReader.peek():com.google.gson.stream.JsonToken
        // invoke: com.google.gson.stream.JsonReader.nextNull():void
        // invoke: com.google.gson.stream.JsonReader.nextString():java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.gson.JsonSyntaxException.<init>(java.lang.String):void
    }
    public read(com.google.gson.stream.JsonReader):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.gson.internal.bind.TypeAdapters$15.read(com.google.gson.stream.JsonReader):java.lang.Character
    }
    public write(com.google.gson.stream.JsonWriter, java.lang.Character):void {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: com.google.gson.stream.JsonWriter.value(java.lang.String):com.google.gson.stream.JsonWriter
    }
    public write(com.google.gson.stream.JsonWriter, java.lang.Object):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.Character
        // invoke: com.google.gson.internal.bind.TypeAdapters$15.write(com.google.gson.stream.JsonWriter, java.lang.Character):void
    }
}
