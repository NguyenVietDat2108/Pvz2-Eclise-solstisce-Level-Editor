package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public final class e {
    public byte[] a;
    public byte[] b;
    public int c;
    public int[] d;
    public int[] e;
    public int f;
    private final android.media.MediaCodec$CryptoInfo g;

    public <init>():void {
        // registers=3, insnsUnits=18, instructions=10, tries=0
        // field-ref: com.google.obf.ea->a:int
        // field-ref: com.google.obf.e->g:android.media.MediaCodec$CryptoInfo
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.obf.e.b():android.media.MediaCodec$CryptoInfo
    }
    private b():android.media.MediaCodec$CryptoInfo {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: android.media.MediaCodec$CryptoInfo
        // invoke: android.media.MediaCodec$CryptoInfo.<init>():void
    }
    private c():void {
        // registers=8, insnsUnits=18, instructions=9, tries=0
        // field-ref: com.google.obf.e->g:android.media.MediaCodec$CryptoInfo
        // field-ref: com.google.obf.e->f:int
        // field-ref: com.google.obf.e->d:int[]
        // field-ref: com.google.obf.e->e:int[]
        // field-ref: com.google.obf.e->b:byte[]
        // field-ref: com.google.obf.e->a:byte[]
        // field-ref: com.google.obf.e->c:int
        // invoke: android.media.MediaCodec$CryptoInfo.set(int, int[], int[], byte[], byte[], int):void
    }
    public a():android.media.MediaCodec$CryptoInfo {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.e->g:android.media.MediaCodec$CryptoInfo
    }
    public a(int, int[], int[], byte[], byte[], int):void {
        // registers=7, insnsUnits=22, instructions=11, tries=0
        // field-ref: com.google.obf.e->f:int
        // field-ref: com.google.obf.e->d:int[]
        // field-ref: com.google.obf.e->e:int[]
        // field-ref: com.google.obf.e->b:byte[]
        // field-ref: com.google.obf.e->a:byte[]
        // field-ref: com.google.obf.e->c:int
        // field-ref: com.google.obf.ea->a:int
        // invoke: com.google.obf.e.c():void
    }
}
