package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public class dd implements com.google.obf.dg {
    private static final java.util.regex.Pattern b;
    private static final java.util.concurrent.atomic.AtomicReference c;
    private final boolean d;
    private final int e;
    private final int f;
    private final java.lang.String g;
    private final com.google.obf.dx h;
    private final java.util.HashMap i;
    private final com.google.obf.di j;
    private com.google.obf.db k;
    private java.net.HttpURLConnection l;
    private java.io.InputStream m;
    private boolean n;
    private long o;
    private long p;
    private long q;
    private long r;

    static <clinit>():void {
        // registers=1, insnsUnits=16, instructions=8, tries=0
        // const-string: "^bytes (\\d+)-(\\d+)/(\\d+)$"
        // type-ref: java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.obf.dd->b:java.util.regex.Pattern
        // field-ref: com.google.obf.dd->c:java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.regex.Pattern.compile(java.lang.String):java.util.regex.Pattern
        // invoke: java.util.concurrent.atomic.AtomicReference.<init>():void
    }
    public <init>(java.lang.String, com.google.obf.dx, com.google.obf.di, int, int, boolean):void {
        // registers=7, insnsUnits=27, instructions=13, tries=0
        // type-ref: java.util.HashMap
        // field-ref: com.google.obf.dd->g:java.lang.String
        // field-ref: com.google.obf.dd->h:com.google.obf.dx
        // field-ref: com.google.obf.dd->j:com.google.obf.di
        // field-ref: com.google.obf.dd->i:java.util.HashMap
        // field-ref: com.google.obf.dd->e:int
        // field-ref: com.google.obf.dd->f:int
        // field-ref: com.google.obf.dd->d:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.obf.dl.a(java.lang.String):java.lang.String
        // invoke: java.util.HashMap.<init>():void
    }
    private static a(java.net.HttpURLConnection):long {
        // registers=11, insnsUnits=204, instructions=99, tries=2
        // const-string: "Content-Length"
        // const-string: "]"
        // const-string: "DefaultHttpDataSource"
        // const-string: "Unexpected Content-Length ["
        // const-string: "Content-Range"
        // const-string: "Inconsistent headers ["
        // const-string: "] ["
        // const-string: "Unexpected Content-Range ["
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.obf.dd->b:java.util.regex.Pattern
        // invoke: java.net.HttpURLConnection.getHeaderField(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.Long.parseLong(java.lang.String):long
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: java.net.HttpURLConnection.getHeaderField(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.util.regex.Pattern.matcher(java.lang.CharSequence):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.find():boolean
        // invoke: java.util.regex.Matcher.group(int):java.lang.String
        // invoke: java.lang.Long.parseLong(java.lang.String):long
        // invoke: java.util.regex.Matcher.group(int):java.lang.String
        // invoke: java.lang.Long.parseLong(java.lang.String):long
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: java.lang.Math.max(long, long):long
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    private a(java.net.URL, byte[], long, long, boolean, boolean):java.net.HttpURLConnection {
        // registers=14, insnsUnits=204, instructions=100, tries=2
        // const-string: "bytes="
        // const-string: "-"
        // const-string: "Range"
        // const-string: "User-Agent"
        // const-string: "Accept-Encoding"
        // const-string: "identity"
        // const-string: "POST"
        // type-ref: java.net.HttpURLConnection
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.obf.dd->e:int
        // field-ref: com.google.obf.dd->f:int
        // field-ref: com.google.obf.dd->i:java.util.HashMap
        // field-ref: com.google.obf.dd->i:java.util.HashMap
        // field-ref: com.google.obf.dd->g:java.lang.String
        // invoke: java.net.URL.openConnection():java.net.URLConnection
        // invoke: java.net.HttpURLConnection.setConnectTimeout(int):void
        // invoke: java.net.HttpURLConnection.setReadTimeout(int):void
        // invoke: java.util.HashMap.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.net.HttpURLConnection.setRequestProperty(java.lang.String, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.net.HttpURLConnection.setRequestProperty(java.lang.String, java.lang.String):void
        // invoke: java.net.HttpURLConnection.setRequestProperty(java.lang.String, java.lang.String):void
        // invoke: java.net.HttpURLConnection.setRequestProperty(java.lang.String, java.lang.String):void
        // invoke: java.net.HttpURLConnection.setInstanceFollowRedirects(boolean):void
        // invoke: java.net.HttpURLConnection.setDoOutput(boolean):void
        // invoke: java.net.HttpURLConnection.setRequestMethod(java.lang.String):void
        // invoke: java.net.HttpURLConnection.connect():void
        // invoke: java.net.HttpURLConnection.setFixedLengthStreamingMode(int):void
        // invoke: java.net.HttpURLConnection.connect():void
        // invoke: java.net.HttpURLConnection.getOutputStream():java.io.OutputStream
        // invoke: java.io.OutputStream.write(byte[]):void
        // invoke: java.io.OutputStream.close():void
        // invoke: java.net.HttpURLConnection.connect():void
    }
    private static a(java.net.URL, java.lang.String):java.net.URL {
        // registers=4, insnsUnits=64, instructions=32, tries=0
        // const-string: "https"
        // const-string: "http"
        // const-string: "Unsupported protocol redirect: "
        // const-string: "Null location redirect"
        // type-ref: java.net.URL
        // type-ref: java.net.ProtocolException
        // type-ref: java.lang.String
        // type-ref: java.net.ProtocolException
        // invoke: java.net.URL.<init>(java.net.URL, java.lang.String):void
        // invoke: java.net.URL.getProtocol():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: java.net.ProtocolException.<init>(java.lang.String):void
        // invoke: java.net.ProtocolException.<init>(java.lang.String):void
    }
    private b(byte[], int, int):int {
        // registers=8, insnsUnits=49, instructions=28, tries=0
        // type-ref: java.io.EOFException
        // field-ref: com.google.obf.dd->m:java.io.InputStream
        // field-ref: com.google.obf.dd->p:long
        // field-ref: com.google.obf.dd->r:long
        // field-ref: com.google.obf.dd->r:long
        // field-ref: com.google.obf.dd->r:long
        // field-ref: com.google.obf.dd->j:com.google.obf.di
        // invoke: java.io.InputStream.read(byte[], int, int):int
        // invoke: java.io.EOFException.<init>():void
        // invoke: com.google.obf.di.a(int):void
    }
    private b(com.google.obf.db):java.net.HttpURLConnection {
        // registers=20, insnsUnits=148, instructions=81, tries=0
        // const-string: "Location"
        // const-string: "Too many redirects: "
        // type-ref: java.net.URL
        // type-ref: java.net.NoRouteToHostException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.obf.db->a:android.net.Uri
        // field-ref: com.google.obf.db->b:byte[]
        // field-ref: com.google.obf.db->d:long
        // field-ref: com.google.obf.db->e:long
        // field-ref: com.google.obf.db->g:int
        // field-ref: com.google.obf.dd->d:boolean
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: java.net.URL.<init>(java.lang.String):void
        // invoke: com.google.obf.dd.a(java.net.URL, byte[], long, long, boolean, boolean):java.net.HttpURLConnection
        // invoke: com.google.obf.dd.a(java.net.URL, byte[], long, long, boolean, boolean):java.net.HttpURLConnection
        // invoke: java.net.HttpURLConnection.getResponseCode():int
        // invoke: java.net.HttpURLConnection.getHeaderField(java.lang.String):java.lang.String
        // invoke: java.net.HttpURLConnection.disconnect():void
        // invoke: com.google.obf.dd.a(java.net.URL, java.lang.String):java.net.URL
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.net.NoRouteToHostException.<init>(java.lang.String):void
    }
    private c():void {
        // registers=7, insnsUnits=88, instructions=49, tries=0
        // type-ref: byte[]
        // type-ref: byte[]
        // type-ref: java.io.EOFException
        // type-ref: java.io.InterruptedIOException
        // field-ref: com.google.obf.dd->q:long
        // field-ref: com.google.obf.dd->o:long
        // field-ref: com.google.obf.dd->c:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.obf.dd->q:long
        // field-ref: com.google.obf.dd->o:long
        // field-ref: com.google.obf.dd->m:java.io.InputStream
        // field-ref: com.google.obf.dd->q:long
        // field-ref: com.google.obf.dd->q:long
        // field-ref: com.google.obf.dd->j:com.google.obf.di
        // field-ref: com.google.obf.dd->c:java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.concurrent.atomic.AtomicReference.getAndSet(java.lang.Object):java.lang.Object
        // invoke: java.lang.Math.min(long, long):long
        // invoke: java.io.InputStream.read(byte[], int, int):int
        // invoke: java.lang.Thread.interrupted():boolean
        // invoke: com.google.obf.di.a(int):void
        // invoke: java.io.EOFException.<init>():void
        // invoke: java.io.InterruptedIOException.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicReference.set(java.lang.Object):void
    }
    private d():void {
        // registers=4, insnsUnits=20, instructions=11, tries=1
        // const-string: "DefaultHttpDataSource"
        // const-string: "Unexpected error while disconnecting"
        // field-ref: com.google.obf.dd->l:java.net.HttpURLConnection
        // field-ref: com.google.obf.dd->l:java.net.HttpURLConnection
        // invoke: java.net.HttpURLConnection.disconnect():void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public a(byte[], int, int):int {
        // registers=5, insnsUnits=18, instructions=10, tries=1
        // type-ref: com.google.obf.dg$a
        // field-ref: com.google.obf.dd->k:com.google.obf.db
        // invoke: com.google.obf.dd.c():void
        // invoke: com.google.obf.dd.b(byte[], int, int):int
        // invoke: com.google.obf.dg$a.<init>(java.io.IOException, com.google.obf.db, int):void
    }
    public a(com.google.obf.db):long {
        // registers=10, insnsUnits=220, instructions=113, tries=3
        // const-string: "Unable to connect to "
        // type-ref: com.google.obf.dg$b
        // type-ref: com.google.obf.dg$a
        // type-ref: com.google.obf.dg$c
        // type-ref: com.google.obf.dg$a
        // type-ref: java.lang.String
        // type-ref: com.google.obf.dg$a
        // type-ref: java.lang.String
        // field-ref: com.google.obf.dd->k:com.google.obf.db
        // field-ref: com.google.obf.dd->r:long
        // field-ref: com.google.obf.dd->q:long
        // field-ref: com.google.obf.dd->l:java.net.HttpURLConnection
        // field-ref: com.google.obf.dd->l:java.net.HttpURLConnection
        // field-ref: com.google.obf.dd->h:com.google.obf.dx
        // field-ref: com.google.obf.db->d:long
        // field-ref: com.google.obf.db->d:long
        // field-ref: com.google.obf.dd->o:long
        // field-ref: com.google.obf.db->g:int
        // field-ref: com.google.obf.dd->l:java.net.HttpURLConnection
        // field-ref: com.google.obf.db->e:long
        // field-ref: com.google.obf.db->e:long
        // field-ref: com.google.obf.dd->o:long
        // field-ref: com.google.obf.dd->p:long
        // field-ref: com.google.obf.db->e:long
        // field-ref: com.google.obf.dd->p:long
        // field-ref: com.google.obf.dd->l:java.net.HttpURLConnection
        // field-ref: com.google.obf.dd->m:java.io.InputStream
        // field-ref: com.google.obf.dd->n:boolean
        // field-ref: com.google.obf.dd->j:com.google.obf.di
        // field-ref: com.google.obf.dd->p:long
        // field-ref: com.google.obf.dd->l:java.net.HttpURLConnection
        // field-ref: com.google.obf.db->a:android.net.Uri
        // field-ref: com.google.obf.db->a:android.net.Uri
        // invoke: com.google.obf.dd.b(com.google.obf.db):java.net.HttpURLConnection
        // invoke: java.net.HttpURLConnection.getResponseCode():int
        // invoke: java.net.HttpURLConnection.getContentType():java.lang.String
        // invoke: com.google.obf.dx.a(java.lang.Object):boolean
        // invoke: com.google.obf.dd.d():void
        // invoke: com.google.obf.dg$b.<init>(java.lang.String, com.google.obf.db):void
        // invoke: com.google.obf.dd.a(java.net.HttpURLConnection):long
        // invoke: java.net.HttpURLConnection.getInputStream():java.io.InputStream
        // invoke: com.google.obf.di.a():void
        // invoke: com.google.obf.dd.d():void
        // invoke: com.google.obf.dg$a.<init>(java.io.IOException, com.google.obf.db, int):void
        // invoke: java.net.HttpURLConnection.getHeaderFields():java.util.Map
        // invoke: com.google.obf.dd.d():void
        // invoke: com.google.obf.dg$c.<init>(int, java.util.Map, com.google.obf.db):void
        // invoke: com.google.obf.dd.d():void
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.obf.dg$a.<init>(java.lang.String, java.io.IOException, com.google.obf.db, int):void
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.obf.dg$a.<init>(java.lang.String, java.io.IOException, com.google.obf.db, int):void
    }
    public a():void {
        // registers=7, insnsUnits=70, instructions=36, tries=3
        // type-ref: com.google.obf.dg$a
        // field-ref: com.google.obf.dd->m:java.io.InputStream
        // field-ref: com.google.obf.dd->l:java.net.HttpURLConnection
        // field-ref: com.google.obf.dd->m:java.io.InputStream
        // field-ref: com.google.obf.dd->k:com.google.obf.db
        // field-ref: com.google.obf.dd->m:java.io.InputStream
        // field-ref: com.google.obf.dd->n:boolean
        // field-ref: com.google.obf.dd->n:boolean
        // field-ref: com.google.obf.dd->j:com.google.obf.di
        // field-ref: com.google.obf.dd->m:java.io.InputStream
        // field-ref: com.google.obf.dd->n:boolean
        // field-ref: com.google.obf.dd->n:boolean
        // field-ref: com.google.obf.dd->j:com.google.obf.di
        // invoke: com.google.obf.dd.b():long
        // invoke: com.google.obf.ea.a(java.net.HttpURLConnection, long):void
        // invoke: java.io.InputStream.close():void
        // invoke: com.google.obf.dg$a.<init>(java.io.IOException, com.google.obf.db, int):void
        // invoke: com.google.obf.dd.d():void
        // invoke: com.google.obf.di.b():void
        // invoke: com.google.obf.dd.d():void
        // invoke: com.google.obf.di.b():void
    }
    protected final b():long {
        // registers=6, insnsUnits=13, instructions=8, tries=0
        // field-ref: com.google.obf.dd->p:long
        // field-ref: com.google.obf.dd->r:long
    }
}
