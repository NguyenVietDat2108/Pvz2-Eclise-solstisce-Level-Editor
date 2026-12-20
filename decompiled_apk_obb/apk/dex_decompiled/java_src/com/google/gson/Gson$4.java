package com.google.gson;
// SourceFile: Gson.java from classes2.dex
class Gson$4 extends com.google.gson.TypeAdapter {
    final com.google.gson.TypeAdapter val$longAdapter;

    <init>(com.google.gson.TypeAdapter):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.gson.Gson$4->val$longAdapter:com.google.gson.TypeAdapter
        // invoke: com.google.gson.TypeAdapter.<init>():void
    }
    public read(com.google.gson.stream.JsonReader):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.gson.Gson$4.read(com.google.gson.stream.JsonReader):java.util.concurrent.atomic.AtomicLong
    }
    public read(com.google.gson.stream.JsonReader):java.util.concurrent.atomic.AtomicLong {
        // registers=5, insnsUnits=18, instructions=9, tries=0
        // type-ref: java.lang.Number
        // type-ref: java.util.concurrent.atomic.AtomicLong
        // field-ref: com.google.gson.Gson$4->val$longAdapter:com.google.gson.TypeAdapter
        // invoke: com.google.gson.TypeAdapter.read(com.google.gson.stream.JsonReader):java.lang.Object
        // invoke: java.lang.Number.longValue():long
        // invoke: java.util.concurrent.atomic.AtomicLong.<init>(long):void
    }
    public write(com.google.gson.stream.JsonWriter, java.lang.Object):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicLong
        // invoke: com.google.gson.Gson$4.write(com.google.gson.stream.JsonWriter, java.util.concurrent.atomic.AtomicLong):void
    }
    public write(com.google.gson.stream.JsonWriter, java.util.concurrent.atomic.AtomicLong):void {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.gson.Gson$4->val$longAdapter:com.google.gson.TypeAdapter
        // invoke: java.util.concurrent.atomic.AtomicLong.get():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.gson.TypeAdapter.write(com.google.gson.stream.JsonWriter, java.lang.Object):void
    }
}
