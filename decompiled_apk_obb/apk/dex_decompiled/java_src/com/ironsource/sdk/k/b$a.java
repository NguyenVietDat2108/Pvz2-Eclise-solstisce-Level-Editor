package com.ironsource.sdk.k;
// from classes2.dex
final class b$a implements java.util.concurrent.Callable {
    private java.lang.String a;
    private java.lang.String b;
    private java.lang.String c;
    private long d;
    private java.lang.String e;

    <init>(java.lang.String, java.lang.String, java.lang.String, long, java.lang.String):void {
        // registers=7, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.ironsource.sdk.k.b$a->a:java.lang.String
        // field-ref: com.ironsource.sdk.k.b$a->b:java.lang.String
        // field-ref: com.ironsource.sdk.k.b$a->c:java.lang.String
        // field-ref: com.ironsource.sdk.k.b$a->d:long
        // field-ref: com.ironsource.sdk.k.b$a->e:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    private a(java.lang.String, int):com.ironsource.sdk.k.b$b {
        // registers=11, insnsUnits=363, instructions=199, tries=13
        // const-string: "DownloadManager"
        // const-string: "GET"
        // const-string: " RESPONSE CODE: "
        // const-string: " URL: "
        // const-string: " ATTEMPT: "
        // type-ref: com.ironsource.sdk.k.b$b
        // type-ref: java.net.URL
        // type-ref: java.net.HttpURLConnection
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.sdk.k.b$b->a:java.lang.String
        // field-ref: com.ironsource.sdk.k.b$b->b:int
        // field-ref: com.ironsource.sdk.k.b$b->c:byte[]
        // field-ref: com.ironsource.sdk.k.b$b->a:java.lang.String
        // field-ref: com.ironsource.sdk.k.b$b->b:int
        // field-ref: com.ironsource.sdk.k.b$b->a:java.lang.String
        // field-ref: com.ironsource.sdk.k.b$b->b:int
        // field-ref: com.ironsource.sdk.k.b$b->a:java.lang.String
        // field-ref: com.ironsource.sdk.k.b$b->a:java.lang.String
        // field-ref: com.ironsource.sdk.k.b$b->b:int
        // field-ref: com.ironsource.sdk.k.b$b->a:java.lang.String
        // field-ref: com.ironsource.sdk.k.b$b->a:java.lang.String
        // field-ref: com.ironsource.sdk.k.b$b->a:java.lang.String
        // field-ref: com.ironsource.sdk.k.b$b->a:java.lang.String
        // field-ref: com.ironsource.sdk.k.b$b->b:int
        // invoke: com.ironsource.sdk.k.b$b.<init>():void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.net.URL.<init>(java.lang.String):void
        // invoke: java.net.URL.toURI():java.net.URI
        // invoke: java.net.URL.openConnection():java.net.URLConnection
        // invoke: java.net.HttpURLConnection.setRequestMethod(java.lang.String):void
        // invoke: java.net.HttpURLConnection.setConnectTimeout(int):void
        // invoke: java.net.HttpURLConnection.setReadTimeout(int):void
        // invoke: java.net.HttpURLConnection.connect():void
        // invoke: java.net.HttpURLConnection.getResponseCode():int
        // invoke: java.net.HttpURLConnection.getInputStream():java.io.InputStream
        // invoke: com.ironsource.sdk.k.b$a.a(java.io.InputStream):byte[]
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: java.io.InputStream.close():void
        // invoke: java.net.HttpURLConnection.disconnect():void
        // invoke: java.lang.Throwable.printStackTrace():void
        // invoke: java.lang.Error.getMessage():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.Error.getMessage():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: java.io.InputStream.close():void
        // invoke: java.net.HttpURLConnection.disconnect():void
        // invoke: java.lang.Throwable.printStackTrace():void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: java.io.InputStream.close():void
        // invoke: java.net.HttpURLConnection.disconnect():void
        // invoke: java.lang.Throwable.printStackTrace():void
        // invoke: java.io.InputStream.close():void
        // invoke: java.net.HttpURLConnection.disconnect():void
        // invoke: java.lang.Throwable.printStackTrace():void
        // invoke: java.io.InputStream.close():void
        // invoke: java.net.HttpURLConnection.disconnect():void
        // invoke: java.lang.Throwable.printStackTrace():void
        // invoke: java.io.InputStream.close():void
        // invoke: java.net.HttpURLConnection.disconnect():void
        // invoke: java.lang.Throwable.printStackTrace():void
        // invoke: java.io.InputStream.close():void
        // invoke: java.net.HttpURLConnection.disconnect():void
        // invoke: java.lang.Throwable.printStackTrace():void
        // invoke: java.io.InputStream.close():void
        // invoke: java.net.HttpURLConnection.disconnect():void
        // invoke: java.lang.Throwable.printStackTrace():void
    }
    private static a(java.io.InputStream):byte[] {
        // registers=7, insnsUnits=29, instructions=15, tries=0
        // type-ref: java.io.ByteArrayOutputStream
        // type-ref: byte[]
        // invoke: java.io.ByteArrayOutputStream.<init>():void
        // invoke: java.io.InputStream.read(byte[], int, int):int
        // invoke: java.io.ByteArrayOutputStream.write(byte[], int, int):void
        // invoke: java.io.ByteArrayOutputStream.flush():void
        // invoke: java.io.ByteArrayOutputStream.toByteArray():byte[]
    }
    public final a():com.ironsource.sdk.k.b$b {
        // registers=10, insnsUnits=172, instructions=86, tries=1
        // const-string: "DownloadManager"
        // const-string: "tmp_"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.sdk.k.b$a->d:long
        // field-ref: com.ironsource.sdk.k.b$a->d:long
        // field-ref: com.ironsource.sdk.k.b$a->d:long
        // field-ref: com.ironsource.sdk.k.b$a->a:java.lang.String
        // field-ref: com.ironsource.sdk.k.b$b->b:int
        // field-ref: com.ironsource.sdk.k.b$b->c:byte[]
        // field-ref: com.ironsource.sdk.k.b$a->b:java.lang.String
        // field-ref: java.io.File->separator:java.lang.String
        // field-ref: com.ironsource.sdk.k.b$a->c:java.lang.String
        // field-ref: com.ironsource.sdk.k.b$a->e:java.lang.String
        // field-ref: java.io.File->separator:java.lang.String
        // field-ref: com.ironsource.sdk.k.b$a->c:java.lang.String
        // field-ref: com.ironsource.sdk.k.b$b->c:byte[]
        // field-ref: com.ironsource.sdk.k.b$b->b:int
        // field-ref: com.ironsource.sdk.k.b$b->b:int
        // field-ref: com.ironsource.sdk.k.b$b->b:int
        // field-ref: com.ironsource.sdk.k.b$b->b:int
        // invoke: com.ironsource.sdk.k.b$a.a(java.lang.String, int):com.ironsource.sdk.k.b$b
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.IronSourceStorageUtils.saveFile(byte[], java.lang.String):int
        // invoke: com.ironsource.sdk.utils.IronSourceStorageUtils.renameFile(java.lang.String, java.lang.String):boolean
        // invoke: java.lang.Error.getMessage():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.Error.getMessage():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
    }
    public final call():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ironsource.sdk.k.b$a.a():com.ironsource.sdk.k.b$b
    }
}
