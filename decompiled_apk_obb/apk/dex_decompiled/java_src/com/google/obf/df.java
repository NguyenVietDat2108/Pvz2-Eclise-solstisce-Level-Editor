package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public final class df implements com.google.obf.dj {
    private final com.google.obf.di a;
    private java.io.RandomAccessFile b;
    private java.lang.String c;
    private long d;
    private boolean e;

    public <init>():void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.obf.df.<init>(com.google.obf.di):void
    }
    public <init>(com.google.obf.di):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.df->a:com.google.obf.di
        // invoke: java.lang.Object.<init>():void
    }
    public a(byte[], int, int):int {
        // registers=9, insnsUnits=45, instructions=26, tries=1
        // type-ref: com.google.obf.df$a
        // field-ref: com.google.obf.df->d:long
        // field-ref: com.google.obf.df->b:java.io.RandomAccessFile
        // field-ref: com.google.obf.df->d:long
        // field-ref: com.google.obf.df->d:long
        // field-ref: com.google.obf.df->a:com.google.obf.di
        // invoke: java.lang.Math.min(long, long):long
        // invoke: java.io.RandomAccessFile.read(byte[], int, int):int
        // invoke: com.google.obf.di.a(int):void
        // invoke: com.google.obf.df$a.<init>(java.io.IOException):void
    }
    public a(com.google.obf.db):long {
        // registers=7, insnsUnits=82, instructions=42, tries=2
        // const-string: "r"
        // type-ref: java.io.RandomAccessFile
        // type-ref: java.io.EOFException
        // type-ref: com.google.obf.df$a
        // field-ref: com.google.obf.db->a:android.net.Uri
        // field-ref: com.google.obf.df->c:java.lang.String
        // field-ref: com.google.obf.db->a:android.net.Uri
        // field-ref: com.google.obf.df->b:java.io.RandomAccessFile
        // field-ref: com.google.obf.db->d:long
        // field-ref: com.google.obf.db->e:long
        // field-ref: com.google.obf.df->b:java.io.RandomAccessFile
        // field-ref: com.google.obf.db->d:long
        // field-ref: com.google.obf.db->e:long
        // field-ref: com.google.obf.df->d:long
        // field-ref: com.google.obf.df->e:boolean
        // field-ref: com.google.obf.df->a:com.google.obf.di
        // field-ref: com.google.obf.df->d:long
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: android.net.Uri.getPath():java.lang.String
        // invoke: java.io.RandomAccessFile.<init>(java.lang.String, java.lang.String):void
        // invoke: java.io.RandomAccessFile.seek(long):void
        // invoke: java.io.RandomAccessFile.length():long
        // invoke: com.google.obf.di.a():void
        // invoke: java.io.EOFException.<init>():void
        // invoke: com.google.obf.df$a.<init>(java.io.IOException):void
    }
    public a():void {
        // registers=5, insnsUnits=53, instructions=29, tries=2
        // type-ref: com.google.obf.df$a
        // field-ref: com.google.obf.df->c:java.lang.String
        // field-ref: com.google.obf.df->b:java.io.RandomAccessFile
        // field-ref: com.google.obf.df->b:java.io.RandomAccessFile
        // field-ref: com.google.obf.df->e:boolean
        // field-ref: com.google.obf.df->e:boolean
        // field-ref: com.google.obf.df->a:com.google.obf.di
        // field-ref: com.google.obf.df->b:java.io.RandomAccessFile
        // field-ref: com.google.obf.df->e:boolean
        // field-ref: com.google.obf.df->e:boolean
        // field-ref: com.google.obf.df->a:com.google.obf.di
        // invoke: java.io.RandomAccessFile.close():void
        // invoke: com.google.obf.di.b():void
        // invoke: com.google.obf.df$a.<init>(java.io.IOException):void
        // invoke: com.google.obf.di.b():void
    }
}
