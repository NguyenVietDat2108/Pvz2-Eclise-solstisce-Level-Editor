package com.google.gson.internal.bind;
// SourceFile: TypeAdapters.java from classes2.dex
class TypeAdapters$9 extends com.google.gson.TypeAdapter {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.gson.TypeAdapter.<init>():void
    }
    public read(com.google.gson.stream.JsonReader):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.gson.internal.bind.TypeAdapters$9.read(com.google.gson.stream.JsonReader):java.util.concurrent.atomic.AtomicBoolean
    }
    public read(com.google.gson.stream.JsonReader):java.util.concurrent.atomic.AtomicBoolean {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // invoke: com.google.gson.stream.JsonReader.nextBoolean():boolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>(boolean):void
    }
    public write(com.google.gson.stream.JsonWriter, java.lang.Object):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // invoke: com.google.gson.internal.bind.TypeAdapters$9.write(com.google.gson.stream.JsonWriter, java.util.concurrent.atomic.AtomicBoolean):void
    }
    public write(com.google.gson.stream.JsonWriter, java.util.concurrent.atomic.AtomicBoolean):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // invoke: java.util.concurrent.atomic.AtomicBoolean.get():boolean
        // invoke: com.google.gson.stream.JsonWriter.value(boolean):com.google.gson.stream.JsonWriter
    }
}
