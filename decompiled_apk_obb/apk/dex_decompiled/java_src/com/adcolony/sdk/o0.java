package com.adcolony.sdk;
// SourceFile: SourceFile from classes.dex
class o0 {
    private java.lang.String a;
    private java.lang.String b;
    private java.lang.String c;
    private java.lang.String d;
    private java.io.File e;
    private java.io.File f;
    private java.io.File g;

    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    a(java.lang.String):double {
        // registers=7, insnsUnits=22, instructions=13, tries=1
        // type-ref: android.os.StatFs
        // invoke: android.os.StatFs.<init>(java.lang.String):void
        // invoke: android.os.StatFs.getBlockSize():int
        // invoke: android.os.StatFs.getAvailableBlocks():int
    }
    a():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.o0->a:java.lang.String
    }
    b():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.o0->c:java.lang.String
    }
    c():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.o0->b:java.lang.String
    }
    d():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.o0->d:java.lang.String
    }
    e():boolean {
        // registers=9, insnsUnits=214, instructions=97, tries=0
        // const-string: "/adc3/"
        // const-string: "media/"
        // const-string: "Not enough memory available at media path, disabling AdColony."
        // const-string: "/adc3/data/"
        // const-string: "tmp/"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.File
        // type-ref: com.adcolony.sdk.z$a
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.File
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.File
        // field-ref: com.adcolony.sdk.o0->a:java.lang.String
        // field-ref: com.adcolony.sdk.o0->a:java.lang.String
        // field-ref: com.adcolony.sdk.o0->b:java.lang.String
        // field-ref: com.adcolony.sdk.o0->b:java.lang.String
        // field-ref: com.adcolony.sdk.o0->e:java.io.File
        // field-ref: com.adcolony.sdk.o0->e:java.io.File
        // field-ref: com.adcolony.sdk.o0->e:java.io.File
        // field-ref: com.adcolony.sdk.o0->e:java.io.File
        // field-ref: com.adcolony.sdk.o0->b:java.lang.String
        // field-ref: com.adcolony.sdk.z->g:com.adcolony.sdk.z
        // field-ref: com.adcolony.sdk.o0->c:java.lang.String
        // field-ref: com.adcolony.sdk.o0->c:java.lang.String
        // field-ref: com.adcolony.sdk.o0->f:java.io.File
        // field-ref: com.adcolony.sdk.o0->f:java.io.File
        // field-ref: com.adcolony.sdk.o0->f:java.io.File
        // field-ref: com.adcolony.sdk.o0->a:java.lang.String
        // field-ref: com.adcolony.sdk.o0->d:java.lang.String
        // field-ref: com.adcolony.sdk.o0->d:java.lang.String
        // field-ref: com.adcolony.sdk.o0->g:java.io.File
        // field-ref: com.adcolony.sdk.o0->g:java.io.File
        // field-ref: com.adcolony.sdk.o0->g:java.io.File
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.adcolony.sdk.o0.f():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.File.isDirectory():boolean
        // invoke: java.io.File.delete():boolean
        // invoke: java.io.File.mkdirs():boolean
        // invoke: java.io.File.isDirectory():boolean
        // invoke: com.adcolony.sdk.i.b(boolean):void
        // invoke: com.adcolony.sdk.o0.a(java.lang.String):double
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
        // invoke: com.adcolony.sdk.i.b(boolean):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.adcolony.sdk.o0.f():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.File.isDirectory():boolean
        // invoke: java.io.File.delete():boolean
        // invoke: java.io.File.mkdirs():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.File.isDirectory():boolean
        // invoke: java.io.File.delete():boolean
        // invoke: java.io.File.mkdirs():boolean
    }
    f():java.lang.String {
        // registers=2, insnsUnits=18, instructions=10, tries=0
        // const-string: ""
        // invoke: com.adcolony.sdk.a.b():android.content.Context
        // invoke: android.content.Context.getFilesDir():java.io.File
        // invoke: java.io.File.getAbsolutePath():java.lang.String
    }
    g():boolean {
        // registers=3, insnsUnits=69, instructions=34, tries=0
        // field-ref: com.adcolony.sdk.o0->e:java.io.File
        // field-ref: com.adcolony.sdk.o0->f:java.io.File
        // field-ref: com.adcolony.sdk.o0->g:java.io.File
        // field-ref: com.adcolony.sdk.o0->e:java.io.File
        // field-ref: com.adcolony.sdk.o0->f:java.io.File
        // field-ref: com.adcolony.sdk.o0->f:java.io.File
        // field-ref: com.adcolony.sdk.o0->g:java.io.File
        // field-ref: com.adcolony.sdk.o0->g:java.io.File
        // field-ref: com.adcolony.sdk.o0->e:java.io.File
        // field-ref: com.adcolony.sdk.o0->f:java.io.File
        // field-ref: com.adcolony.sdk.o0->g:java.io.File
        // invoke: java.io.File.isDirectory():boolean
        // invoke: java.io.File.delete():boolean
        // invoke: java.io.File.isDirectory():boolean
        // invoke: java.io.File.delete():boolean
        // invoke: java.io.File.isDirectory():boolean
        // invoke: java.io.File.delete():boolean
        // invoke: java.io.File.mkdirs():boolean
        // invoke: java.io.File.mkdirs():boolean
        // invoke: java.io.File.mkdirs():boolean
    }
}
