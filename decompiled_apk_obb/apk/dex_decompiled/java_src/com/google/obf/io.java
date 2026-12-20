package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public class io {
    private final com.google.obf.im a;
    private final java.security.SecureRandom b;

    public <init>(com.google.obf.im, java.security.SecureRandom):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.obf.io->a:com.google.obf.im
        // field-ref: com.google.obf.io->b:java.security.SecureRandom
        // invoke: java.lang.Object.<init>():void
    }
    static a(byte[]):void {
        // registers=3, insnsUnits=15, instructions=10, tries=0
    }
    public a(java.lang.String):byte[] {
        // registers=4, insnsUnits=41, instructions=22, tries=1
        // type-ref: byte[]
        // type-ref: com.google.obf.io$a
        // type-ref: com.google.obf.io$a
        // field-ref: com.google.obf.io->a:com.google.obf.im
        // invoke: com.google.obf.im.a(java.lang.String, boolean):byte[]
        // invoke: java.nio.ByteBuffer.wrap(byte[], int, int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.get(byte[]):java.nio.ByteBuffer
        // invoke: com.google.obf.io.a(byte[]):void
        // invoke: com.google.obf.io$a.<init>(com.google.obf.io):void
        // invoke: com.google.obf.io$a.<init>(com.google.obf.io, java.lang.Throwable):void
    }
    public a(byte[], java.lang.String):byte[] {
        // registers=7, insnsUnits=126, instructions=67, tries=1
        // const-string: "AES"
        // const-string: "AES/CBC/PKCS5Padding"
        // type-ref: byte[]
        // type-ref: byte[]
        // type-ref: javax.crypto.spec.SecretKeySpec
        // type-ref: javax.crypto.spec.IvParameterSpec
        // type-ref: com.google.obf.io$a
        // type-ref: com.google.obf.io$a
        // type-ref: com.google.obf.io$a
        // type-ref: com.google.obf.io$a
        // type-ref: com.google.obf.io$a
        // type-ref: com.google.obf.io$a
        // type-ref: com.google.obf.io$a
        // type-ref: com.google.obf.io$a
        // type-ref: com.google.obf.io$a
        // field-ref: com.google.obf.io->a:com.google.obf.im
        // invoke: com.google.obf.im.a(java.lang.String, boolean):byte[]
        // invoke: java.nio.ByteBuffer.allocate(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.put(byte[]):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.flip():java.nio.Buffer
        // invoke: java.nio.ByteBuffer.get(byte[]):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.get(byte[]):java.nio.ByteBuffer
        // invoke: javax.crypto.spec.SecretKeySpec.<init>(byte[], java.lang.String):void
        // invoke: javax.crypto.Cipher.getInstance(java.lang.String):javax.crypto.Cipher
        // invoke: javax.crypto.spec.IvParameterSpec.<init>(byte[]):void
        // invoke: javax.crypto.Cipher.init(int, java.security.Key, java.security.spec.AlgorithmParameterSpec):void
        // invoke: javax.crypto.Cipher.doFinal(byte[]):byte[]
        // invoke: com.google.obf.io$a.<init>(com.google.obf.io):void
        // invoke: com.google.obf.io$a.<init>(com.google.obf.io, java.lang.Throwable):void
        // invoke: com.google.obf.io$a.<init>(com.google.obf.io, java.lang.Throwable):void
        // invoke: com.google.obf.io$a.<init>(com.google.obf.io, java.lang.Throwable):void
        // invoke: com.google.obf.io$a.<init>(com.google.obf.io, java.lang.Throwable):void
        // invoke: com.google.obf.io$a.<init>(com.google.obf.io, java.lang.Throwable):void
        // invoke: com.google.obf.io$a.<init>(com.google.obf.io, java.lang.Throwable):void
        // invoke: com.google.obf.io$a.<init>(com.google.obf.io, java.lang.Throwable):void
        // invoke: com.google.obf.io$a.<init>(com.google.obf.io):void
    }
}
