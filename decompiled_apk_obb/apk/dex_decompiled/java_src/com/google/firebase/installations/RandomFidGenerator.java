package com.google.firebase.installations;
// SourceFile: RandomFidGenerator.java from classes2.dex
public class RandomFidGenerator {
    private static final byte FID_4BIT_PREFIX;
    private static final int FID_LENGTH;
    private static final byte REMOVE_PREFIX_MASK;

    static <clinit>():void {
        // registers=2, insnsUnits=18, instructions=10, tries=0
        // const-string: "01110000"
        // const-string: "00001111"
        // field-ref: com.google.firebase.installations.RandomFidGenerator->FID_4BIT_PREFIX:byte
        // field-ref: com.google.firebase.installations.RandomFidGenerator->REMOVE_PREFIX_MASK:byte
        // invoke: java.lang.Byte.parseByte(java.lang.String, int):byte
        // invoke: java.lang.Byte.parseByte(java.lang.String, int):byte
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private static encodeFidBase64UrlSafe(byte[]):java.lang.String {
        // registers=3, insnsUnits=23, instructions=12, tries=0
        // type-ref: java.lang.String
        // invoke: android.util.Base64.encode(byte[], int):byte[]
        // invoke: java.nio.charset.Charset.defaultCharset():java.nio.charset.Charset
        // invoke: java.lang.String.<init>(byte[], java.nio.charset.Charset):void
        // invoke: java.lang.String.substring(int, int):java.lang.String
    }
    private static getBytesFromUUID(java.util.UUID, byte[]):byte[] {
        // registers=4, insnsUnits=23, instructions=11, tries=0
        // invoke: java.nio.ByteBuffer.wrap(byte[]):java.nio.ByteBuffer
        // invoke: java.util.UUID.getMostSignificantBits():long
        // invoke: java.nio.ByteBuffer.putLong(long):java.nio.ByteBuffer
        // invoke: java.util.UUID.getLeastSignificantBits():long
        // invoke: java.nio.ByteBuffer.putLong(long):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.array():byte[]
    }
    public createRandomFid():java.lang.String {
        // registers=5, insnsUnits=35, instructions=20, tries=0
        // type-ref: byte[]
        // field-ref: com.google.firebase.installations.RandomFidGenerator->REMOVE_PREFIX_MASK:byte
        // field-ref: com.google.firebase.installations.RandomFidGenerator->FID_4BIT_PREFIX:byte
        // invoke: java.util.UUID.randomUUID():java.util.UUID
        // invoke: com.google.firebase.installations.RandomFidGenerator.getBytesFromUUID(java.util.UUID, byte[]):byte[]
        // invoke: com.google.firebase.installations.RandomFidGenerator.encodeFidBase64UrlSafe(byte[]):java.lang.String
    }
}
