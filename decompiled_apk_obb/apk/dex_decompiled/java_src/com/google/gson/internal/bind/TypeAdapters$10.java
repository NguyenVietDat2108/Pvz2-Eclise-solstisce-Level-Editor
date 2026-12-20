package com.google.gson.internal.bind;
// SourceFile: TypeAdapters.java from classes2.dex
class TypeAdapters$10 extends com.google.gson.TypeAdapter {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.gson.TypeAdapter.<init>():void
    }
    public read(com.google.gson.stream.JsonReader):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.gson.internal.bind.TypeAdapters$10.read(com.google.gson.stream.JsonReader):java.util.concurrent.atomic.AtomicIntegerArray
    }
    public read(com.google.gson.stream.JsonReader):java.util.concurrent.atomic.AtomicIntegerArray {
        // registers=6, insnsUnits=65, instructions=32, tries=1
        // type-ref: java.util.ArrayList
        // type-ref: com.google.gson.JsonSyntaxException
        // type-ref: java.util.concurrent.atomic.AtomicIntegerArray
        // type-ref: java.lang.Integer
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.google.gson.stream.JsonReader.beginArray():void
        // invoke: com.google.gson.stream.JsonReader.hasNext():boolean
        // invoke: com.google.gson.stream.JsonReader.nextInt():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.gson.JsonSyntaxException.<init>(java.lang.Throwable):void
        // invoke: com.google.gson.stream.JsonReader.endArray():void
        // invoke: java.util.List.size():int
        // invoke: java.util.concurrent.atomic.AtomicIntegerArray.<init>(int):void
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.util.concurrent.atomic.AtomicIntegerArray.set(int, int):void
    }
    public write(com.google.gson.stream.JsonWriter, java.lang.Object):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicIntegerArray
        // invoke: com.google.gson.internal.bind.TypeAdapters$10.write(com.google.gson.stream.JsonWriter, java.util.concurrent.atomic.AtomicIntegerArray):void
    }
    public write(com.google.gson.stream.JsonWriter, java.util.concurrent.atomic.AtomicIntegerArray):void {
        // registers=7, insnsUnits=25, instructions=13, tries=0
        // invoke: com.google.gson.stream.JsonWriter.beginArray():com.google.gson.stream.JsonWriter
        // invoke: java.util.concurrent.atomic.AtomicIntegerArray.length():int
        // invoke: java.util.concurrent.atomic.AtomicIntegerArray.get(int):int
        // invoke: com.google.gson.stream.JsonWriter.value(long):com.google.gson.stream.JsonWriter
        // invoke: com.google.gson.stream.JsonWriter.endArray():com.google.gson.stream.JsonWriter
    }
}
