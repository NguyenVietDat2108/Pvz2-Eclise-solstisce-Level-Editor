package com.google.gson;
// SourceFile: TypeAdapter.java from classes2.dex
class TypeAdapter$1 extends com.google.gson.TypeAdapter {
    final com.google.gson.TypeAdapter this$0;

    <init>(com.google.gson.TypeAdapter):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.gson.TypeAdapter$1->this$0:com.google.gson.TypeAdapter
        // invoke: com.google.gson.TypeAdapter.<init>():void
    }
    public read(com.google.gson.stream.JsonReader):java.lang.Object {
        // registers=4, insnsUnits=20, instructions=11, tries=0
        // field-ref: com.google.gson.stream.JsonToken->NULL:com.google.gson.stream.JsonToken
        // field-ref: com.google.gson.TypeAdapter$1->this$0:com.google.gson.TypeAdapter
        // invoke: com.google.gson.stream.JsonReader.peek():com.google.gson.stream.JsonToken
        // invoke: com.google.gson.stream.JsonReader.nextNull():void
        // invoke: com.google.gson.TypeAdapter.read(com.google.gson.stream.JsonReader):java.lang.Object
    }
    public write(com.google.gson.stream.JsonWriter, java.lang.Object):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.gson.TypeAdapter$1->this$0:com.google.gson.TypeAdapter
        // invoke: com.google.gson.stream.JsonWriter.nullValue():com.google.gson.stream.JsonWriter
        // invoke: com.google.gson.TypeAdapter.write(com.google.gson.stream.JsonWriter, java.lang.Object):void
    }
}
