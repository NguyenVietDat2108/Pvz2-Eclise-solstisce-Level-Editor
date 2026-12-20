package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public final class cy implements com.google.obf.dj {
    private final android.content.res.AssetManager a;
    private final com.google.obf.di b;
    private java.lang.String c;
    private java.io.InputStream d;
    private long e;
    private boolean f;

    public <init>(android.content.Context, com.google.obf.di):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.obf.cy->a:android.content.res.AssetManager
        // field-ref: com.google.obf.cy->b:com.google.obf.di
        // invoke: java.lang.Object.<init>():void
        // invoke: android.content.Context.getAssets():android.content.res.AssetManager
    }
    public a(byte[], int, int):int {
        // registers=10, insnsUnits=56, instructions=32, tries=1
        // type-ref: com.google.obf.cy$a
        // field-ref: com.google.obf.cy->e:long
        // field-ref: com.google.obf.cy->d:java.io.InputStream
        // field-ref: com.google.obf.cy->e:long
        // field-ref: com.google.obf.cy->e:long
        // field-ref: com.google.obf.cy->b:com.google.obf.di
        // invoke: java.lang.Math.min(long, long):long
        // invoke: java.io.InputStream.read(byte[], int, int):int
        // invoke: com.google.obf.di.a(int):void
        // invoke: com.google.obf.cy$a.<init>(java.io.IOException):void
    }
    public a(com.google.obf.db):long {
        // registers=9, insnsUnits=126, instructions=65, tries=2
        // const-string: "/android_asset/"
        // const-string: "/"
        // type-ref: java.io.EOFException
        // type-ref: com.google.obf.cy$a
        // field-ref: com.google.obf.db->a:android.net.Uri
        // field-ref: com.google.obf.cy->c:java.lang.String
        // field-ref: com.google.obf.db->a:android.net.Uri
        // field-ref: com.google.obf.db->a:android.net.Uri
        // field-ref: com.google.obf.cy->c:java.lang.String
        // field-ref: com.google.obf.cy->a:android.content.res.AssetManager
        // field-ref: com.google.obf.cy->d:java.io.InputStream
        // field-ref: com.google.obf.db->d:long
        // field-ref: com.google.obf.db->d:long
        // field-ref: com.google.obf.db->e:long
        // field-ref: com.google.obf.db->e:long
        // field-ref: com.google.obf.cy->e:long
        // field-ref: com.google.obf.cy->d:java.io.InputStream
        // field-ref: com.google.obf.cy->e:long
        // field-ref: com.google.obf.cy->e:long
        // field-ref: com.google.obf.cy->f:boolean
        // field-ref: com.google.obf.cy->b:com.google.obf.di
        // field-ref: com.google.obf.cy->e:long
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: android.net.Uri.getPath():java.lang.String
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: android.content.res.AssetManager.open(java.lang.String, int):java.io.InputStream
        // invoke: java.io.InputStream.skip(long):long
        // invoke: java.io.InputStream.available():int
        // invoke: com.google.obf.di.a():void
        // invoke: java.io.EOFException.<init>():void
        // invoke: com.google.obf.cy$a.<init>(java.io.IOException):void
    }
    public a():void {
        // registers=5, insnsUnits=53, instructions=29, tries=2
        // type-ref: com.google.obf.cy$a
        // field-ref: com.google.obf.cy->c:java.lang.String
        // field-ref: com.google.obf.cy->d:java.io.InputStream
        // field-ref: com.google.obf.cy->d:java.io.InputStream
        // field-ref: com.google.obf.cy->f:boolean
        // field-ref: com.google.obf.cy->f:boolean
        // field-ref: com.google.obf.cy->b:com.google.obf.di
        // field-ref: com.google.obf.cy->d:java.io.InputStream
        // field-ref: com.google.obf.cy->f:boolean
        // field-ref: com.google.obf.cy->f:boolean
        // field-ref: com.google.obf.cy->b:com.google.obf.di
        // invoke: java.io.InputStream.close():void
        // invoke: com.google.obf.di.b():void
        // invoke: com.google.obf.cy$a.<init>(java.io.IOException):void
        // invoke: com.google.obf.di.b():void
    }
}
