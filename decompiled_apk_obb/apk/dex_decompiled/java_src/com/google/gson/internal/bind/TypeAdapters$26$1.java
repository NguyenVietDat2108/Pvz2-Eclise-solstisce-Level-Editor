package com.google.gson.internal.bind;
// SourceFile: TypeAdapters.java from classes2.dex
class TypeAdapters$26$1 extends com.google.gson.TypeAdapter {
    final com.google.gson.internal.bind.TypeAdapters$26 this$0;
    final com.google.gson.TypeAdapter val$dateTypeAdapter;

    <init>(com.google.gson.internal.bind.TypeAdapters$26, com.google.gson.TypeAdapter):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.gson.internal.bind.TypeAdapters$26$1->this$0:com.google.gson.internal.bind.TypeAdapters$26
        // field-ref: com.google.gson.internal.bind.TypeAdapters$26$1->val$dateTypeAdapter:com.google.gson.TypeAdapter
        // invoke: com.google.gson.TypeAdapter.<init>():void
    }
    public read(com.google.gson.stream.JsonReader):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.gson.internal.bind.TypeAdapters$26$1.read(com.google.gson.stream.JsonReader):java.sql.Timestamp
    }
    public read(com.google.gson.stream.JsonReader):java.sql.Timestamp {
        // registers=5, insnsUnits=22, instructions=12, tries=0
        // type-ref: java.util.Date
        // type-ref: java.sql.Timestamp
        // field-ref: com.google.gson.internal.bind.TypeAdapters$26$1->val$dateTypeAdapter:com.google.gson.TypeAdapter
        // invoke: com.google.gson.TypeAdapter.read(com.google.gson.stream.JsonReader):java.lang.Object
        // invoke: java.util.Date.getTime():long
        // invoke: java.sql.Timestamp.<init>(long):void
    }
    public write(com.google.gson.stream.JsonWriter, java.lang.Object):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.sql.Timestamp
        // invoke: com.google.gson.internal.bind.TypeAdapters$26$1.write(com.google.gson.stream.JsonWriter, java.sql.Timestamp):void
    }
    public write(com.google.gson.stream.JsonWriter, java.sql.Timestamp):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.gson.internal.bind.TypeAdapters$26$1->val$dateTypeAdapter:com.google.gson.TypeAdapter
        // invoke: com.google.gson.TypeAdapter.write(com.google.gson.stream.JsonWriter, java.lang.Object):void
    }
}
