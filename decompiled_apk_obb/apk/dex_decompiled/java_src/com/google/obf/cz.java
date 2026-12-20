package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public final class cz implements com.google.obf.dj {
    private final android.content.ContentResolver a;
    private final com.google.obf.di b;
    private android.content.res.AssetFileDescriptor c;
    private java.io.InputStream d;
    private java.lang.String e;
    private long f;
    private boolean g;

    public <init>(android.content.Context, com.google.obf.di):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.obf.cz->a:android.content.ContentResolver
        // field-ref: com.google.obf.cz->b:com.google.obf.di
        // invoke: java.lang.Object.<init>():void
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
    }
    public a(byte[], int, int):int {
        // registers=10, insnsUnits=56, instructions=32, tries=1
        // type-ref: com.google.obf.cz$a
        // field-ref: com.google.obf.cz->f:long
        // field-ref: com.google.obf.cz->d:java.io.InputStream
        // field-ref: com.google.obf.cz->f:long
        // field-ref: com.google.obf.cz->f:long
        // field-ref: com.google.obf.cz->b:com.google.obf.di
        // invoke: java.lang.Math.min(long, long):long
        // invoke: java.io.InputStream.read(byte[], int, int):int
        // invoke: com.google.obf.di.a(int):void
        // invoke: com.google.obf.cz$a.<init>(java.io.IOException):void
    }
    public a(com.google.obf.db):long {
        // registers=8, insnsUnits=101, instructions=52, tries=2
        // const-string: "r"
        // type-ref: java.io.FileInputStream
        // type-ref: java.io.EOFException
        // type-ref: com.google.obf.cz$a
        // field-ref: com.google.obf.db->a:android.net.Uri
        // field-ref: com.google.obf.cz->e:java.lang.String
        // field-ref: com.google.obf.cz->a:android.content.ContentResolver
        // field-ref: com.google.obf.db->a:android.net.Uri
        // field-ref: com.google.obf.cz->c:android.content.res.AssetFileDescriptor
        // field-ref: com.google.obf.cz->c:android.content.res.AssetFileDescriptor
        // field-ref: com.google.obf.cz->d:java.io.InputStream
        // field-ref: com.google.obf.db->d:long
        // field-ref: com.google.obf.db->d:long
        // field-ref: com.google.obf.db->e:long
        // field-ref: com.google.obf.db->e:long
        // field-ref: com.google.obf.cz->f:long
        // field-ref: com.google.obf.cz->d:java.io.InputStream
        // field-ref: com.google.obf.cz->f:long
        // field-ref: com.google.obf.cz->f:long
        // field-ref: com.google.obf.cz->g:boolean
        // field-ref: com.google.obf.cz->b:com.google.obf.di
        // field-ref: com.google.obf.cz->f:long
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: android.content.ContentResolver.openAssetFileDescriptor(android.net.Uri, java.lang.String):android.content.res.AssetFileDescriptor
        // invoke: android.content.res.AssetFileDescriptor.getFileDescriptor():java.io.FileDescriptor
        // invoke: java.io.FileInputStream.<init>(java.io.FileDescriptor):void
        // invoke: java.io.InputStream.skip(long):long
        // invoke: java.io.InputStream.available():int
        // invoke: com.google.obf.di.a():void
        // invoke: java.io.EOFException.<init>():void
        // invoke: com.google.obf.cz$a.<init>(java.io.IOException):void
    }
    public a():void {
        // registers=5, insnsUnits=120, instructions=64, tries=6
        // type-ref: com.google.obf.cz$a
        // type-ref: com.google.obf.cz$a
        // type-ref: com.google.obf.cz$a
        // field-ref: com.google.obf.cz->e:java.lang.String
        // field-ref: com.google.obf.cz->d:java.io.InputStream
        // field-ref: com.google.obf.cz->d:java.io.InputStream
        // field-ref: com.google.obf.cz->c:android.content.res.AssetFileDescriptor
        // field-ref: com.google.obf.cz->c:android.content.res.AssetFileDescriptor
        // field-ref: com.google.obf.cz->g:boolean
        // field-ref: com.google.obf.cz->g:boolean
        // field-ref: com.google.obf.cz->b:com.google.obf.di
        // field-ref: com.google.obf.cz->c:android.content.res.AssetFileDescriptor
        // field-ref: com.google.obf.cz->g:boolean
        // field-ref: com.google.obf.cz->g:boolean
        // field-ref: com.google.obf.cz->b:com.google.obf.di
        // field-ref: com.google.obf.cz->d:java.io.InputStream
        // field-ref: com.google.obf.cz->c:android.content.res.AssetFileDescriptor
        // field-ref: com.google.obf.cz->c:android.content.res.AssetFileDescriptor
        // field-ref: com.google.obf.cz->g:boolean
        // field-ref: com.google.obf.cz->g:boolean
        // field-ref: com.google.obf.cz->b:com.google.obf.di
        // field-ref: com.google.obf.cz->c:android.content.res.AssetFileDescriptor
        // field-ref: com.google.obf.cz->g:boolean
        // field-ref: com.google.obf.cz->g:boolean
        // field-ref: com.google.obf.cz->b:com.google.obf.di
        // invoke: java.io.InputStream.close():void
        // invoke: android.content.res.AssetFileDescriptor.close():void
        // invoke: com.google.obf.di.b():void
        // invoke: com.google.obf.cz$a.<init>(java.io.IOException):void
        // invoke: com.google.obf.di.b():void
        // invoke: com.google.obf.cz$a.<init>(java.io.IOException):void
        // invoke: android.content.res.AssetFileDescriptor.close():void
        // invoke: com.google.obf.di.b():void
        // invoke: com.google.obf.cz$a.<init>(java.io.IOException):void
        // invoke: com.google.obf.di.b():void
    }
}
