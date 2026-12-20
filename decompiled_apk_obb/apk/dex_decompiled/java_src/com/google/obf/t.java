package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public final class t {
    public final com.google.obf.e a;
    public java.nio.ByteBuffer b;
    public int c;
    public int d;
    public long e;
    private final int f;

    public <init>(int):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // type-ref: com.google.obf.e
        // field-ref: com.google.obf.t->a:com.google.obf.e
        // field-ref: com.google.obf.t->f:int
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.obf.e.<init>():void
    }
    private b(int):java.nio.ByteBuffer {
        // registers=6, insnsUnits=66, instructions=33, tries=0
        // const-string: "Buffer too small ("
        // const-string: " < "
        // const-string: ")"
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.obf.t->f:int
        // field-ref: com.google.obf.t->b:java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.allocate(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.allocateDirect(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.capacity():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public a(int):void {
        // registers=5, insnsUnits=50, instructions=26, tries=0
        // field-ref: com.google.obf.t->b:java.nio.ByteBuffer
        // field-ref: com.google.obf.t->b:java.nio.ByteBuffer
        // field-ref: com.google.obf.t->b:java.nio.ByteBuffer
        // field-ref: com.google.obf.t->b:java.nio.ByteBuffer
        // field-ref: com.google.obf.t->b:java.nio.ByteBuffer
        // field-ref: com.google.obf.t->b:java.nio.ByteBuffer
        // field-ref: com.google.obf.t->b:java.nio.ByteBuffer
        // invoke: com.google.obf.t.b(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.capacity():int
        // invoke: java.nio.ByteBuffer.position():int
        // invoke: com.google.obf.t.b(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.position(int):java.nio.Buffer
        // invoke: java.nio.ByteBuffer.limit(int):java.nio.Buffer
        // invoke: java.nio.ByteBuffer.put(java.nio.ByteBuffer):java.nio.ByteBuffer
    }
    public a():boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // field-ref: com.google.obf.t->d:int
    }
    public b():boolean {
        // registers=3, insnsUnits=11, instructions=8, tries=0
        // field-ref: com.google.obf.t->d:int
    }
    public c():boolean {
        // registers=3, insnsUnits=9, instructions=7, tries=0
        // field-ref: com.google.obf.t->d:int
    }
    public d():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.obf.t->b:java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.clear():java.nio.Buffer
    }
}
