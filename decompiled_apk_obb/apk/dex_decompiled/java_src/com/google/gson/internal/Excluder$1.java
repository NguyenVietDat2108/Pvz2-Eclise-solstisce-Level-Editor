package com.google.gson.internal;
// SourceFile: Excluder.java from classes2.dex
class Excluder$1 extends com.google.gson.TypeAdapter {
    private com.google.gson.TypeAdapter delegate;
    final com.google.gson.internal.Excluder this$0;
    final com.google.gson.Gson val$gson;
    final boolean val$skipDeserialize;
    final boolean val$skipSerialize;
    final com.google.gson.reflect.TypeToken val$type;

    <init>(com.google.gson.internal.Excluder, boolean, boolean, com.google.gson.Gson, com.google.gson.reflect.TypeToken):void {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.gson.internal.Excluder$1->this$0:com.google.gson.internal.Excluder
        // field-ref: com.google.gson.internal.Excluder$1->val$skipDeserialize:boolean
        // field-ref: com.google.gson.internal.Excluder$1->val$skipSerialize:boolean
        // field-ref: com.google.gson.internal.Excluder$1->val$gson:com.google.gson.Gson
        // field-ref: com.google.gson.internal.Excluder$1->val$type:com.google.gson.reflect.TypeToken
        // invoke: com.google.gson.TypeAdapter.<init>():void
    }
    private delegate():com.google.gson.TypeAdapter {
        // registers=4, insnsUnits=18, instructions=10, tries=0
        // field-ref: com.google.gson.internal.Excluder$1->delegate:com.google.gson.TypeAdapter
        // field-ref: com.google.gson.internal.Excluder$1->val$gson:com.google.gson.Gson
        // field-ref: com.google.gson.internal.Excluder$1->this$0:com.google.gson.internal.Excluder
        // field-ref: com.google.gson.internal.Excluder$1->val$type:com.google.gson.reflect.TypeToken
        // field-ref: com.google.gson.internal.Excluder$1->delegate:com.google.gson.TypeAdapter
        // invoke: com.google.gson.Gson.getDelegateAdapter(com.google.gson.TypeAdapterFactory, com.google.gson.reflect.TypeToken):com.google.gson.TypeAdapter
    }
    public read(com.google.gson.stream.JsonReader):java.lang.Object {
        // registers=3, insnsUnits=18, instructions=10, tries=0
        // field-ref: com.google.gson.internal.Excluder$1->val$skipDeserialize:boolean
        // invoke: com.google.gson.stream.JsonReader.skipValue():void
        // invoke: com.google.gson.internal.Excluder$1.delegate():com.google.gson.TypeAdapter
        // invoke: com.google.gson.TypeAdapter.read(com.google.gson.stream.JsonReader):java.lang.Object
    }
    public write(com.google.gson.stream.JsonWriter, java.lang.Object):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.google.gson.internal.Excluder$1->val$skipSerialize:boolean
        // invoke: com.google.gson.stream.JsonWriter.nullValue():com.google.gson.stream.JsonWriter
        // invoke: com.google.gson.internal.Excluder$1.delegate():com.google.gson.TypeAdapter
        // invoke: com.google.gson.TypeAdapter.write(com.google.gson.stream.JsonWriter, java.lang.Object):void
    }
}
