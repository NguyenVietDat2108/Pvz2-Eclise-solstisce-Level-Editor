package com.google.gson.internal.bind;
// SourceFile: TypeAdapters.java from classes2.dex
class TypeAdapters$8 extends com.google.gson.TypeAdapter {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.gson.TypeAdapter.<init>():void
    }
    public read(com.google.gson.stream.JsonReader):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.gson.internal.bind.TypeAdapters$8.read(com.google.gson.stream.JsonReader):java.util.concurrent.atomic.AtomicInteger
    }
    public read(com.google.gson.stream.JsonReader):java.util.concurrent.atomic.AtomicInteger {
        // registers=3, insnsUnits=17, instructions=9, tries=1
        // type-ref: java.util.concurrent.atomic.AtomicInteger
        // type-ref: com.google.gson.JsonSyntaxException
        // invoke: com.google.gson.stream.JsonReader.nextInt():int
        // invoke: java.util.concurrent.atomic.AtomicInteger.<init>(int):void
        // invoke: com.google.gson.JsonSyntaxException.<init>(java.lang.Throwable):void
    }
    public write(com.google.gson.stream.JsonWriter, java.lang.Object):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicInteger
        // invoke: com.google.gson.internal.bind.TypeAdapters$8.write(com.google.gson.stream.JsonWriter, java.util.concurrent.atomic.AtomicInteger):void
    }
    public write(com.google.gson.stream.JsonWriter, java.util.concurrent.atomic.AtomicInteger):void {
        // registers=5, insnsUnits=9, instructions=5, tries=0
        // invoke: java.util.concurrent.atomic.AtomicInteger.get():int
        // invoke: com.google.gson.stream.JsonWriter.value(long):com.google.gson.stream.JsonWriter
    }
}
