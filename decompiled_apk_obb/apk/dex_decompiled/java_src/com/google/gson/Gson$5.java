package com.google.gson;
// SourceFile: Gson.java from classes2.dex
class Gson$5 extends com.google.gson.TypeAdapter {
    final com.google.gson.TypeAdapter val$longAdapter;

    <init>(com.google.gson.TypeAdapter):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.gson.Gson$5->val$longAdapter:com.google.gson.TypeAdapter
        // invoke: com.google.gson.TypeAdapter.<init>():void
    }
    public read(com.google.gson.stream.JsonReader):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.gson.Gson$5.read(com.google.gson.stream.JsonReader):java.util.concurrent.atomic.AtomicLongArray
    }
    public read(com.google.gson.stream.JsonReader):java.util.concurrent.atomic.AtomicLongArray {
        // registers=7, insnsUnits=66, instructions=32, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.Number
        // type-ref: java.util.concurrent.atomic.AtomicLongArray
        // type-ref: java.lang.Long
        // field-ref: com.google.gson.Gson$5->val$longAdapter:com.google.gson.TypeAdapter
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.google.gson.stream.JsonReader.beginArray():void
        // invoke: com.google.gson.stream.JsonReader.hasNext():boolean
        // invoke: com.google.gson.TypeAdapter.read(com.google.gson.stream.JsonReader):java.lang.Object
        // invoke: java.lang.Number.longValue():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.gson.stream.JsonReader.endArray():void
        // invoke: java.util.List.size():int
        // invoke: java.util.concurrent.atomic.AtomicLongArray.<init>(int):void
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.Long.longValue():long
        // invoke: java.util.concurrent.atomic.AtomicLongArray.set(int, long):void
    }
    public write(com.google.gson.stream.JsonWriter, java.lang.Object):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicLongArray
        // invoke: com.google.gson.Gson$5.write(com.google.gson.stream.JsonWriter, java.util.concurrent.atomic.AtomicLongArray):void
    }
    public write(com.google.gson.stream.JsonWriter, java.util.concurrent.atomic.AtomicLongArray):void {
        // registers=8, insnsUnits=30, instructions=15, tries=0
        // field-ref: com.google.gson.Gson$5->val$longAdapter:com.google.gson.TypeAdapter
        // invoke: com.google.gson.stream.JsonWriter.beginArray():com.google.gson.stream.JsonWriter
        // invoke: java.util.concurrent.atomic.AtomicLongArray.length():int
        // invoke: java.util.concurrent.atomic.AtomicLongArray.get(int):long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.gson.TypeAdapter.write(com.google.gson.stream.JsonWriter, java.lang.Object):void
        // invoke: com.google.gson.stream.JsonWriter.endArray():com.google.gson.stream.JsonWriter
    }
}
