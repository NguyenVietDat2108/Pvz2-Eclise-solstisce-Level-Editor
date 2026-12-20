package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public abstract class ih implements com.google.obf.ig {
    protected android.view.MotionEvent a;
    protected android.util.DisplayMetrics b;
    protected com.google.obf.im c;
    private com.google.obf.in d;

    protected <init>(android.content.Context, com.google.obf.im, com.google.obf.in):void {
        // registers=4, insnsUnits=30, instructions=15, tries=1
        // type-ref: android.util.DisplayMetrics
        // field-ref: com.google.obf.ih->c:com.google.obf.im
        // field-ref: com.google.obf.ih->d:com.google.obf.in
        // field-ref: com.google.obf.ih->b:android.util.DisplayMetrics
        // field-ref: com.google.obf.ih->b:android.util.DisplayMetrics
        // field-ref: android.util.DisplayMetrics->density:float
        // invoke: java.lang.Object.<init>():void
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
        // invoke: android.util.DisplayMetrics.<init>():void
    }
    private a(android.content.Context, java.lang.String, boolean):java.lang.String {
        // registers=5, insnsUnits=52, instructions=32, tries=5
        // invoke: com.google.obf.ih.a():void
        // invoke: com.google.obf.ih.c(android.content.Context):void
        // invoke: com.google.obf.ih.b(android.content.Context):void
        // invoke: com.google.obf.ih.b():byte[]
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: com.google.obf.ih.a(byte[], java.lang.String):java.lang.String
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: java.lang.Integer.toString(int):java.lang.String
    }
    private a():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.ih->d:com.google.obf.in
        // invoke: com.google.obf.in.a():void
    }
    private b():byte[] {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.obf.ih->d:com.google.obf.in
        // invoke: com.google.obf.in.b():byte[]
    }
    public a(android.content.Context):java.lang.String {
        // registers=4, insnsUnits=7, instructions=5, tries=0
        // invoke: com.google.obf.ih.a(android.content.Context, java.lang.String, boolean):java.lang.String
    }
    public a(android.content.Context, java.lang.String):java.lang.String {
        // registers=4, insnsUnits=6, instructions=4, tries=0
        // invoke: com.google.obf.ih.a(android.content.Context, java.lang.String, boolean):java.lang.String
    }
    protected a(java.lang.String):java.lang.String {
        // registers=6, insnsUnits=44, instructions=22, tries=0
        // const-string: "^[a-fA-F0-9]{8}-([a-fA-F0-9]{4}-){3}[a-fA-F0-9]{12}$"
        // type-ref: byte[]
        // field-ref: com.google.obf.ih->c:com.google.obf.im
        // invoke: java.lang.String.matches(java.lang.String):boolean
        // invoke: java.util.UUID.fromString(java.lang.String):java.util.UUID
        // invoke: java.nio.ByteBuffer.wrap(byte[]):java.nio.ByteBuffer
        // invoke: java.util.UUID.getMostSignificantBits():long
        // invoke: java.nio.ByteBuffer.putLong(long):java.nio.ByteBuffer
        // invoke: java.util.UUID.getLeastSignificantBits():long
        // invoke: java.nio.ByteBuffer.putLong(long):java.nio.ByteBuffer
        // invoke: com.google.obf.im.a(byte[], boolean):java.lang.String
    }
    a(byte[], java.lang.String):java.lang.String {
        // registers=7, insnsUnits=137, instructions=70, tries=0
        // const-string: "MD5"
        // type-ref: byte[]
        // type-ref: java.security.SecureRandom
        // type-ref: byte[]
        // type-ref: com.google.obf.if
        // field-ref: com.google.obf.ih->c:com.google.obf.im
        // invoke: com.google.obf.ih.a():void
        // invoke: com.google.obf.ih.a(int, long):void
        // invoke: com.google.obf.ih.b():byte[]
        // invoke: java.security.SecureRandom.<init>():void
        // invoke: java.security.SecureRandom.nextBytes(byte[]):void
        // invoke: java.nio.ByteBuffer.allocate(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.put(byte):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.put(byte[]):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.put(byte[]):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.array():byte[]
        // invoke: java.nio.ByteBuffer.allocate(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.put(byte):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.put(byte[]):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.array():byte[]
        // invoke: java.security.MessageDigest.getInstance(java.lang.String):java.security.MessageDigest
        // invoke: java.security.MessageDigest.update(byte[]):void
        // invoke: java.security.MessageDigest.digest():byte[]
        // invoke: java.nio.ByteBuffer.allocate(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.put(byte[]):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.put(byte[]):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.array():byte[]
        // invoke: com.google.obf.if.<init>():void
        // invoke: com.google.obf.if.a(byte[], byte[]):void
        // invoke: java.lang.String.length():int
        // invoke: com.google.obf.ih.a(java.lang.String, byte[]):void
        // invoke: com.google.obf.im.a(byte[], boolean):java.lang.String
    }
    protected a(int, long):void {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.ih->d:com.google.obf.in
        // invoke: com.google.obf.in.a(int, long):void
    }
    protected a(int, java.lang.String):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.ih->d:com.google.obf.in
        // invoke: com.google.obf.in.a(int, java.lang.String):void
    }
    a(java.lang.String, byte[]):void {
        // registers=5, insnsUnits=28, instructions=14, tries=0
        // const-string: "UTF-8"
        // type-ref: com.google.obf.ka
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: java.lang.String.getBytes(java.lang.String):byte[]
        // invoke: com.google.obf.ka.<init>(byte[]):void
        // invoke: com.google.obf.ka.a(byte[]):void
    }
    protected abstract b(android.content.Context):void {
    }
    protected abstract c(android.content.Context):void {
    }
}
