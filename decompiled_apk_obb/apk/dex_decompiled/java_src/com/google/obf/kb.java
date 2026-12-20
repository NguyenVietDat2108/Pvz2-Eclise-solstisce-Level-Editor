package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public final class kb {
    private final java.nio.ByteBuffer a;

    private <init>(java.nio.ByteBuffer):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // field-ref: com.google.obf.kb->a:java.nio.ByteBuffer
        // field-ref: java.nio.ByteOrder->LITTLE_ENDIAN:java.nio.ByteOrder
        // invoke: java.lang.Object.<init>():void
        // invoke: java.nio.ByteBuffer.order(java.nio.ByteOrder):java.nio.ByteBuffer
    }
    private <init>(byte[], int, int):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // invoke: java.nio.ByteBuffer.wrap(byte[], int, int):java.nio.ByteBuffer
        // invoke: com.google.obf.kb.<init>(java.nio.ByteBuffer):void
    }
    private static a(java.lang.CharSequence):int {
        // registers=6, insnsUnits=79, instructions=42, tries=0
        // const-string: "UTF-8 length does not fit in int: "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: com.google.obf.kb.a(java.lang.CharSequence, int):int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private static a(java.lang.CharSequence, int):int {
        // registers=6, insnsUnits=73, instructions=37, tries=0
        // const-string: "Unpaired surrogate at index "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.codePointAt(java.lang.CharSequence, int):int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private static a(java.lang.CharSequence, byte[], int, int):int {
        // registers=10, insnsUnits=247, instructions=133, tries=0
        // const-string: "Unpaired surrogate at index "
        // const-string: "Failed writing "
        // const-string: " at index "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.ArrayIndexOutOfBoundsException
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.isSurrogatePair(char, char):boolean
        // invoke: java.lang.Character.toCodePoint(char, char):int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.ArrayIndexOutOfBoundsException.<init>(java.lang.String):void
    }
    public static a(byte[]):com.google.obf.kb {
        // registers=3, insnsUnits=7, instructions=5, tries=0
        // invoke: com.google.obf.kb.a(byte[], int, int):com.google.obf.kb
    }
    public static a(byte[], int, int):com.google.obf.kb {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.obf.kb
        // invoke: com.google.obf.kb.<init>(byte[], int, int):void
    }
    private static a(java.lang.CharSequence, java.nio.ByteBuffer):void {
        // registers=5, insnsUnits=62, instructions=32, tries=1
        // type-ref: java.nio.BufferOverflowException
        // type-ref: java.nio.ReadOnlyBufferException
        // invoke: java.nio.ByteBuffer.isReadOnly():boolean
        // invoke: java.nio.ByteBuffer.hasArray():boolean
        // invoke: java.nio.ByteBuffer.array():byte[]
        // invoke: java.nio.ByteBuffer.arrayOffset():int
        // invoke: java.nio.ByteBuffer.position():int
        // invoke: java.nio.ByteBuffer.remaining():int
        // invoke: com.google.obf.kb.a(java.lang.CharSequence, byte[], int, int):int
        // invoke: java.nio.ByteBuffer.arrayOffset():int
        // invoke: java.nio.ByteBuffer.position(int):java.nio.Buffer
        // invoke: java.nio.BufferOverflowException.<init>():void
        // invoke: java.nio.BufferOverflowException.initCause(java.lang.Throwable):java.lang.Throwable
        // invoke: com.google.obf.kb.b(java.lang.CharSequence, java.nio.ByteBuffer):void
        // invoke: java.nio.ReadOnlyBufferException.<init>():void
    }
    private static b(java.lang.CharSequence, java.nio.ByteBuffer):void {
        // registers=8, insnsUnits=167, instructions=87, tries=0
        // const-string: "Unpaired surrogate at index "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.nio.ByteBuffer.put(byte):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.put(byte):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.put(byte):java.nio.ByteBuffer
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.isSurrogatePair(char, char):boolean
        // invoke: java.lang.Character.toCodePoint(char, char):int
        // invoke: java.nio.ByteBuffer.put(byte):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.put(byte):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.put(byte):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.put(byte):java.nio.ByteBuffer
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.nio.ByteBuffer.put(byte):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.put(byte):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.put(byte):java.nio.ByteBuffer
    }
    public static c(int):int {
        // registers=2, insnsUnits=28, instructions=20, tries=0
    }
    public a():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.obf.kb->a:java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.remaining():int
    }
    public a(byte):void {
        // registers=4, insnsUnits=32, instructions=16, tries=0
        // type-ref: com.google.obf.kb$a
        // field-ref: com.google.obf.kb->a:java.nio.ByteBuffer
        // field-ref: com.google.obf.kb->a:java.nio.ByteBuffer
        // field-ref: com.google.obf.kb->a:java.nio.ByteBuffer
        // field-ref: com.google.obf.kb->a:java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.hasRemaining():boolean
        // invoke: java.nio.ByteBuffer.put(byte):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.position():int
        // invoke: java.nio.ByteBuffer.limit():int
        // invoke: com.google.obf.kb$a.<init>(int, int):void
    }
    public a(int):void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.obf.kb.a(byte):void
    }
    public a(int, int):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // invoke: com.google.obf.kc.a(int, int):int
        // invoke: com.google.obf.kb.b(int):void
    }
    public a(int, long):void {
        // registers=5, insnsUnits=8, instructions=4, tries=0
        // invoke: com.google.obf.kb.a(int, int):void
        // invoke: com.google.obf.kb.a(long):void
    }
    public a(int, java.lang.String):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // invoke: com.google.obf.kb.a(int, int):void
        // invoke: com.google.obf.kb.a(java.lang.String):void
    }
    public a(long):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.obf.kb.b(long):void
    }
    public a(java.lang.String):void {
        // registers=6, insnsUnits=117, instructions=57, tries=1
        // type-ref: com.google.obf.kb$a
        // type-ref: com.google.obf.kb$a
        // field-ref: com.google.obf.kb->a:java.nio.ByteBuffer
        // field-ref: com.google.obf.kb->a:java.nio.ByteBuffer
        // field-ref: com.google.obf.kb->a:java.nio.ByteBuffer
        // field-ref: com.google.obf.kb->a:java.nio.ByteBuffer
        // field-ref: com.google.obf.kb->a:java.nio.ByteBuffer
        // field-ref: com.google.obf.kb->a:java.nio.ByteBuffer
        // field-ref: com.google.obf.kb->a:java.nio.ByteBuffer
        // field-ref: com.google.obf.kb->a:java.nio.ByteBuffer
        // field-ref: com.google.obf.kb->a:java.nio.ByteBuffer
        // field-ref: com.google.obf.kb->a:java.nio.ByteBuffer
        // field-ref: com.google.obf.kb->a:java.nio.ByteBuffer
        // invoke: java.lang.String.length():int
        // invoke: com.google.obf.kb.c(int):int
        // invoke: java.lang.String.length():int
        // invoke: com.google.obf.kb.c(int):int
        // invoke: java.nio.ByteBuffer.position():int
        // invoke: java.nio.ByteBuffer.remaining():int
        // invoke: java.nio.ByteBuffer.position(int):java.nio.Buffer
        // invoke: com.google.obf.kb.a(java.lang.CharSequence, java.nio.ByteBuffer):void
        // invoke: java.nio.ByteBuffer.position():int
        // invoke: java.nio.ByteBuffer.position(int):java.nio.Buffer
        // invoke: com.google.obf.kb.b(int):void
        // invoke: java.nio.ByteBuffer.position(int):java.nio.Buffer
        // invoke: java.nio.ByteBuffer.limit():int
        // invoke: com.google.obf.kb$a.<init>(int, int):void
        // invoke: com.google.obf.kb.a(java.lang.CharSequence):int
        // invoke: com.google.obf.kb.b(int):void
        // invoke: com.google.obf.kb.a(java.lang.CharSequence, java.nio.ByteBuffer):void
        // invoke: java.nio.ByteBuffer.position():int
        // invoke: java.nio.ByteBuffer.limit():int
        // invoke: com.google.obf.kb$a.<init>(int, int):void
        // invoke: com.google.obf.kb$a.initCause(java.lang.Throwable):java.lang.Throwable
    }
    public b(int):void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // invoke: com.google.obf.kb.a(int):void
        // invoke: com.google.obf.kb.a(int):void
    }
    public b(long):void {
        // registers=8, insnsUnits=25, instructions=15, tries=0
        // invoke: com.google.obf.kb.a(int):void
        // invoke: com.google.obf.kb.a(int):void
    }
}
