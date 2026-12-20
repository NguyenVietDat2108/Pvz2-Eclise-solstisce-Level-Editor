package com.applovin.impl.sdk;
// from classes.dex
public class p {
    private final java.lang.String a;
    private final com.applovin.impl.sdk.k b;
    private final com.applovin.impl.sdk.r c;
    private final java.lang.Object d;

    <init>(com.applovin.impl.sdk.k):void {
        // registers=3, insnsUnits=23, instructions=11, tries=0
        // const-string: "FileManager"
        // type-ref: java.lang.Object
        // field-ref: com.applovin.impl.sdk.p->a:java.lang.String
        // field-ref: com.applovin.impl.sdk.p->d:java.lang.Object
        // field-ref: com.applovin.impl.sdk.p->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.p->c:com.applovin.impl.sdk.r
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Object.<init>():void
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
    }
    private a():long {
        // registers=6, insnsUnits=30, instructions=16, tries=0
        // type-ref: java.lang.Long
        // field-ref: com.applovin.impl.sdk.p->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->bh:com.applovin.impl.sdk.c.b
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Long.longValue():long
        // invoke: com.applovin.impl.sdk.p.b():boolean
    }
    private a(long):long {
        // registers=5, insnsUnits=5, instructions=3, tries=0
    }
    private a(long, android.content.Context):void {
        // registers=10, insnsUnits=93, instructions=48, tries=0
        // const-string: "FileManager"
        // const-string: "Cache has no maximum size set; skipping drop..."
        // const-string: "Cache has exceeded maximum size; dropping..."
        // const-string: "Cache is present but under size limit; not dropping..."
        // type-ref: java.lang.Integer
        // type-ref: java.io.File
        // field-ref: com.applovin.impl.sdk.p->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->bi:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.p->c:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.p->c:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.p->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.d.f->f:com.applovin.impl.sdk.d.f
        // invoke: com.applovin.impl.sdk.p.b():boolean
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.p.a(long):long
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.p.d(android.content.Context):java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.impl.sdk.p.b(java.io.File):boolean
        // invoke: com.applovin.impl.sdk.k.R():com.applovin.impl.sdk.d.g
        // invoke: com.applovin.impl.sdk.d.g.a(com.applovin.impl.sdk.d.f):long
    }
    private a(java.io.File, java.lang.String, java.util.List, boolean, com.applovin.impl.sdk.d.e):boolean {
        // registers=7, insnsUnits=70, instructions=34, tries=0
        // const-string: "File exists for "
        // const-string: "FileManager"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.p->c:com.applovin.impl.sdk.r
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.isDirectory():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: java.io.File.length():long
        // invoke: com.applovin.impl.sdk.d.e.b(long):void
        // invoke: com.applovin.impl.sdk.p.a(java.lang.String, java.util.List, boolean, com.applovin.impl.sdk.d.e):java.io.ByteArrayOutputStream
        // invoke: java.io.ByteArrayOutputStream.size():int
        // invoke: com.applovin.impl.sdk.d.e.a(long):void
        // invoke: com.applovin.impl.sdk.p.a(java.io.ByteArrayOutputStream, java.io.File):boolean
    }
    private b():boolean {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // type-ref: java.lang.Boolean
        // field-ref: com.applovin.impl.sdk.p->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->bg:com.applovin.impl.sdk.c.b
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    private b(java.io.ByteArrayOutputStream, java.io.File):boolean {
        // registers=7, insnsUnits=98, instructions=56, tries=7
        // const-string: "FileManager"
        // const-string: "Writing resource to filesystem: "
        // const-string: "FileManager"
        // const-string: "Unknown failure to write file."
        // const-string: "FileManager"
        // const-string: "Unable to write data to file."
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.FileOutputStream
        // field-ref: com.applovin.impl.sdk.p->c:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.p->d:java.lang.Object
        // field-ref: com.applovin.impl.sdk.p->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.p->c:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.p->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.p->c:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.p->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.p->b:com.applovin.impl.sdk.k
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: java.io.FileOutputStream.<init>(java.io.File):void
        // invoke: java.io.ByteArrayOutputStream.writeTo(java.io.OutputStream):void
        // invoke: com.applovin.impl.sdk.utils.Utils.close(java.io.Closeable, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String, java.lang.Throwable):void
        // invoke: com.applovin.impl.sdk.utils.Utils.close(java.io.Closeable, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String, java.lang.Throwable):void
        // invoke: com.applovin.impl.sdk.utils.Utils.close(java.io.Closeable, com.applovin.impl.sdk.k):void
    }
    private b(java.io.File):boolean {
        // registers=8, insnsUnits=83, instructions=42, tries=2
        // const-string: "FileManager"
        // const-string: "Removing file "
        // const-string: " from filesystem..."
        // const-string: "FileManager"
        // const-string: "Failed to remove file "
        // const-string: " from filesystem!"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.p->c:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.p->d:java.lang.Object
        // field-ref: com.applovin.impl.sdk.p->c:com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: java.io.File.delete():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    private c(android.content.Context):long {
        // registers=18, insnsUnits=152, instructions=81, tries=1
        // const-string: "FileManager"
        // const-string: "File "
        // const-string: " has expired, removing..."
        // type-ref: java.io.File
        // type-ref: java.lang.StringBuilder
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.applovin.impl.sdk.p->d:java.lang.Object
        // field-ref: com.applovin.impl.sdk.p->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->bn:com.applovin.impl.sdk.c.b
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.applovin.impl.sdk.p->c:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.p->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.d.f->e:com.applovin.impl.sdk.d.f
        // invoke: com.applovin.impl.sdk.p.a():long
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.util.concurrent.TimeUnit.toSeconds(long):long
        // invoke: com.applovin.impl.sdk.k.b(com.applovin.impl.sdk.c.b):java.util.List
        // invoke: com.applovin.impl.sdk.p.d(android.content.Context):java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.io.File.getName():java.lang.String
        // invoke: java.util.List.contains(java.lang.Object):boolean
        // invoke: java.io.File.lastModified():long
        // invoke: java.util.concurrent.TimeUnit.toSeconds(long):long
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.p.b(java.io.File):boolean
        // invoke: com.applovin.impl.sdk.k.R():com.applovin.impl.sdk.d.g
        // invoke: com.applovin.impl.sdk.d.g.a(com.applovin.impl.sdk.d.f):long
        // invoke: java.io.File.length():long
    }
    private d(android.content.Context):java.util.List {
        // registers=3, insnsUnits=31, instructions=19, tries=1
        // field-ref: com.applovin.impl.sdk.p->d:java.lang.Object
        // invoke: com.applovin.impl.sdk.p.e(android.content.Context):java.io.File
        // invoke: java.io.File.isDirectory():boolean
        // invoke: java.io.File.listFiles():java.io.File[]
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: java.util.Collections.emptyList():java.util.List
    }
    private e(android.content.Context):java.io.File {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // const-string: "al"
        // type-ref: java.io.File
        // invoke: android.content.Context.getFilesDir():java.io.File
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
    }
    public a(java.io.File):java.io.ByteArrayOutputStream {
        // registers=10, insnsUnits=188, instructions=99, tries=11
        // const-string: "FileManager"
        // const-string: "Reading resource from filesystem: "
        // const-string: "FileManager"
        // const-string: "Unknown failure to read file."
        // const-string: "FileManager"
        // const-string: "Failed to read file: "
        // const-string: "FileManager"
        // const-string: "File not found. "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.FileInputStream
        // type-ref: java.io.ByteArrayOutputStream
        // type-ref: byte[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.p->c:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.p->d:java.lang.Object
        // field-ref: com.applovin.impl.sdk.p->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.p->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.p->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.p->c:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.p->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.p->c:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.p->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.p->c:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.p->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.p->b:com.applovin.impl.sdk.k
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: java.io.FileInputStream.<init>(java.io.File):void
        // invoke: java.io.ByteArrayOutputStream.<init>():void
        // invoke: java.io.FileInputStream.read(byte[], int, int):int
        // invoke: java.io.ByteArrayOutputStream.write(byte[], int, int):void
        // invoke: com.applovin.impl.sdk.utils.Utils.close(java.io.Closeable, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.utils.Utils.close(java.io.Closeable, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.utils.Utils.close(java.io.Closeable, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String, java.lang.Throwable):void
        // invoke: com.applovin.impl.sdk.utils.Utils.close(java.io.Closeable, com.applovin.impl.sdk.k):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.utils.Utils.close(java.io.Closeable, com.applovin.impl.sdk.k):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.utils.Utils.close(java.io.Closeable, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.utils.Utils.close(java.io.Closeable, com.applovin.impl.sdk.k):void
    }
    public a(java.lang.String, java.util.List, boolean, com.applovin.impl.sdk.d.e):java.io.ByteArrayOutputStream {
        // registers=12, insnsUnits=353, instructions=172, tries=8
        // const-string: "FileManager"
        // const-string: "Domain is not whitelisted, skipping precache for url: "
        // const-string: "https://"
        // const-string: "Plaintext HTTP operation requested; upgrading to HTTPS due to universal SSL setting..."
        // const-string: "http://"
        // const-string: "Loading "
        // const-string: "..."
        // const-string: "Loaded resource at "
        // const-string: "Error loading "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.ByteArrayOutputStream
        // type-ref: java.net.URL
        // type-ref: java.net.HttpURLConnection
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Integer
        // type-ref: byte[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.p->c:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.p->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->cV:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.p->c:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.p->c:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.p->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->cT:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.p->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->cU:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.p->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.p->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.p->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.p->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.p->c:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.p->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.p->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.p->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.p->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.p->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.p->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.p->c:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.p->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.p->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.p->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.p->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.p->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.p->b:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.utils.Utils.isDomainWhitelisted(java.lang.String, java.util.List):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: com.applovin.impl.sdk.r.d(java.lang.String, java.lang.String):void
        // invoke: java.lang.String.replace(java.lang.CharSequence, java.lang.CharSequence):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: java.io.ByteArrayOutputStream.<init>():void
        // invoke: java.net.URL.<init>(java.lang.String):void
        // invoke: java.net.URL.openConnection():java.net.URLConnection
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.net.HttpURLConnection.setConnectTimeout(int):void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.net.HttpURLConnection.setReadTimeout(int):void
        // invoke: java.net.HttpURLConnection.setDefaultUseCaches(boolean):void
        // invoke: java.net.HttpURLConnection.setUseCaches(boolean):void
        // invoke: java.net.HttpURLConnection.setAllowUserInteraction(boolean):void
        // invoke: java.net.HttpURLConnection.setInstanceFollowRedirects(boolean):void
        // invoke: java.net.HttpURLConnection.getResponseCode():int
        // invoke: com.applovin.impl.sdk.d.e.a(int):void
        // invoke: java.net.HttpURLConnection.getInputStream():java.io.InputStream
        // invoke: java.io.InputStream.read(byte[], int, int):int
        // invoke: java.io.ByteArrayOutputStream.write(byte[], int, int):void
        // invoke: com.applovin.impl.sdk.utils.Utils.close(java.io.Closeable, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.utils.Utils.close(java.io.Closeable, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.utils.Utils.close(java.io.Closeable, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.utils.Utils.disconnect(java.net.HttpURLConnection, com.applovin.impl.sdk.k):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.utils.Utils.close(java.io.Closeable, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.utils.Utils.close(java.io.Closeable, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.utils.Utils.disconnect(java.net.HttpURLConnection, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.utils.Utils.close(java.io.Closeable, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.utils.Utils.close(java.io.Closeable, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.utils.Utils.disconnect(java.net.HttpURLConnection, com.applovin.impl.sdk.k):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String, java.lang.Throwable):void
        // invoke: com.applovin.impl.sdk.d.e.a(java.lang.Exception):void
        // invoke: com.applovin.impl.sdk.utils.Utils.close(java.io.Closeable, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.utils.Utils.close(java.io.Closeable, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.utils.Utils.disconnect(java.net.HttpURLConnection, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.utils.Utils.close(java.io.Closeable, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.utils.Utils.close(java.io.Closeable, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.utils.Utils.disconnect(java.net.HttpURLConnection, com.applovin.impl.sdk.k):void
    }
    public a(java.lang.String, android.content.Context):java.io.File {
        // registers=9, insnsUnits=112, instructions=56, tries=3
        // const-string: "FileManager"
        // const-string: "Nothing to look up, skipping..."
        // const-string: "FileManager"
        // const-string: "Looking up cached resource: "
        // const-string: "icon"
        // const-string: "/"
        // const-string: "_"
        // const-string: "."
        // const-string: "_"
        // const-string: "FileManager"
        // const-string: "Unable to make cache directory at "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.File
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.p->c:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.p->c:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.p->d:java.lang.Object
        // field-ref: com.applovin.impl.sdk.p->c:com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: java.lang.String.replace(java.lang.CharSequence, java.lang.CharSequence):java.lang.String
        // invoke: java.lang.String.replace(java.lang.CharSequence, java.lang.CharSequence):java.lang.String
        // invoke: com.applovin.impl.sdk.p.e(android.content.Context):java.io.File
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: java.io.File.mkdirs():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    public a(android.content.Context, java.lang.String, java.lang.String, java.util.List, boolean, com.applovin.impl.sdk.d.e):java.lang.String {
        // registers=15, insnsUnits=13, instructions=11, tries=0
        // invoke: com.applovin.impl.sdk.p.a(android.content.Context, java.lang.String, java.lang.String, java.util.List, boolean, boolean, com.applovin.impl.sdk.d.e):java.lang.String
    }
    public a(android.content.Context, java.lang.String, java.lang.String, java.util.List, boolean, boolean, com.applovin.impl.sdk.d.e):java.lang.String {
        // registers=19, insnsUnits=108, instructions=56, tries=0
        // const-string: "FileManager"
        // const-string: "Nothing to cache, skipping..."
        // const-string: "Caching succeeded for file "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.p->c:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.p->c:com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: android.net.Uri.getLastPathSegment():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.p.a(java.lang.String, android.content.Context):java.io.File
        // invoke: com.applovin.impl.sdk.p.a(java.io.File, java.lang.String, java.util.List, boolean, com.applovin.impl.sdk.d.e):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: android.net.Uri.fromFile(java.io.File):android.net.Uri
        // invoke: android.net.Uri.toString():java.lang.String
    }
    public a(android.content.Context):void {
        // registers=5, insnsUnits=39, instructions=22, tries=1
        // const-string: "FileManager"
        // const-string: "Compacting cache..."
        // field-ref: com.applovin.impl.sdk.p->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.p->c:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.p->d:java.lang.Object
        // invoke: com.applovin.impl.sdk.p.b():boolean
        // invoke: com.applovin.impl.sdk.k.c():boolean
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.p.c(android.content.Context):long
        // invoke: com.applovin.impl.sdk.p.a(long, android.content.Context):void
    }
    public a(java.io.ByteArrayOutputStream, java.io.File):boolean {
        // registers=7, insnsUnits=129, instructions=59, tries=0
        // const-string: "Caching "
        // const-string: "..."
        // const-string: "FileManager"
        // const-string: "Unable to cache "
        // const-string: "Caching completed for "
        // const-string: "No data for "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.p->c:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.p->c:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.p->c:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.p->c:com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.getAbsolutePath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: java.io.ByteArrayOutputStream.size():int
        // invoke: com.applovin.impl.sdk.p.b(java.io.ByteArrayOutputStream, java.io.File):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.getAbsolutePath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.e(java.lang.String, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.getAbsolutePath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.d(java.lang.String, java.lang.String):void
    }
    public a(java.io.File, java.lang.String, java.util.List, com.applovin.impl.sdk.d.e):boolean {
        // registers=11, insnsUnits=11, instructions=9, tries=0
        // invoke: com.applovin.impl.sdk.p.a(java.io.File, java.lang.String, java.util.List, boolean, com.applovin.impl.sdk.d.e):boolean
    }
    public b(android.content.Context):void {
        // registers=7, insnsUnits=70, instructions=33, tries=1
        // const-string: "Failed to create .nomedia file"
        // const-string: ".nomedia"
        // const-string: "FileManager"
        // const-string: "Creating .nomedia file at "
        // type-ref: java.io.File
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.p->c:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.p->c:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.p->c:com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.p.a(java.lang.String, android.content.Context):java.io.File
        // invoke: com.applovin.impl.sdk.p.e(android.content.Context):java.io.File
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: java.io.File.exists():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.getAbsolutePath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: java.io.File.createNewFile():boolean
        // invoke: com.applovin.impl.sdk.r.e(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    public b(java.lang.String, android.content.Context):boolean {
        // registers=4, insnsUnits=29, instructions=19, tries=1
        // field-ref: com.applovin.impl.sdk.p->d:java.lang.Object
        // invoke: com.applovin.impl.sdk.p.a(java.lang.String, android.content.Context):java.io.File
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.isDirectory():boolean
    }
}
