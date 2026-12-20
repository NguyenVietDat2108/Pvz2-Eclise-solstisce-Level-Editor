package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzaq extends com.google.android.gms.internal.ads.zzag implements com.google.android.gms.internal.ads.zzaw {
    private final boolean zzb;
    private final int zzc;
    private final int zzd;
    private final java.lang.String zze;
    private final com.google.android.gms.internal.ads.zzav zzf;
    private final com.google.android.gms.internal.ads.zzav zzg;
    private com.google.android.gms.internal.ads.zzan zzh;
    private java.net.HttpURLConnection zzi;
    private java.io.InputStream zzj;
    private boolean zzk;
    private int zzl;
    private long zzm;
    private long zzn;

    public <init>():void {
        // registers=9, insnsUnits=14, instructions=10, tries=0
        // invoke: com.google.android.gms.internal.ads.zzaq.<init>(java.lang.String, int, int, boolean, com.google.android.gms.internal.ads.zzav, com.google.android.gms.internal.ads.zzfly, boolean):void
    }
    private <init>(java.lang.String, int, int, boolean, com.google.android.gms.internal.ads.zzav, com.google.android.gms.internal.ads.zzfly, boolean):void {
        // registers=8, insnsUnits=22, instructions=11, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzav
        // field-ref: com.google.android.gms.internal.ads.zzaq->zze:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzaq->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzaq->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzaq->zzb:boolean
        // field-ref: com.google.android.gms.internal.ads.zzaq->zzf:com.google.android.gms.internal.ads.zzav
        // field-ref: com.google.android.gms.internal.ads.zzaq->zzg:com.google.android.gms.internal.ads.zzav
        // invoke: com.google.android.gms.internal.ads.zzag.<init>(boolean):void
        // invoke: com.google.android.gms.internal.ads.zzav.<init>():void
    }
    <init>(java.lang.String, int, int, boolean, com.google.android.gms.internal.ads.zzav, com.google.android.gms.internal.ads.zzfly, boolean, com.google.android.gms.internal.ads.zzap):void {
        // registers=17, insnsUnits=12, instructions=10, tries=0
        // invoke: com.google.android.gms.internal.ads.zzaq.<init>(java.lang.String, int, int, boolean, com.google.android.gms.internal.ads.zzav, com.google.android.gms.internal.ads.zzfly, boolean):void
    }
    private final zzk(java.net.URL, int, byte[], long, long, boolean, boolean, java.util.Map):java.net.HttpURLConnection {
        // registers=13, insnsUnits=170, instructions=80, tries=0
        // const-string: "bytes="
        // const-string: "-"
        // const-string: "Range"
        // const-string: "User-Agent"
        // const-string: "identity"
        // const-string: "gzip"
        // const-string: "Accept-Encoding"
        // type-ref: java.net.HttpURLConnection
        // type-ref: java.util.HashMap
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzaq->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzaq->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzaq->zzf:com.google.android.gms.internal.ads.zzav
        // field-ref: com.google.android.gms.internal.ads.zzaq->zzg:com.google.android.gms.internal.ads.zzav
        // field-ref: com.google.android.gms.internal.ads.zzaq->zze:java.lang.String
        // invoke: java.net.URL.openConnection():java.net.URLConnection
        // invoke: java.net.HttpURLConnection.setConnectTimeout(int):void
        // invoke: java.net.HttpURLConnection.setReadTimeout(int):void
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzav.zza():java.util.Map
        // invoke: java.util.Map.putAll(java.util.Map):void
        // invoke: com.google.android.gms.internal.ads.zzav.zza():java.util.Map
        // invoke: java.util.Map.putAll(java.util.Map):void
        // invoke: java.util.Map.putAll(java.util.Map):void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.net.HttpURLConnection.setRequestProperty(java.lang.String, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.net.HttpURLConnection.setRequestProperty(java.lang.String, java.lang.String):void
        // invoke: java.net.HttpURLConnection.setRequestProperty(java.lang.String, java.lang.String):void
        // invoke: java.net.HttpURLConnection.setRequestProperty(java.lang.String, java.lang.String):void
        // invoke: java.net.HttpURLConnection.setInstanceFollowRedirects(boolean):void
        // invoke: java.net.HttpURLConnection.setDoOutput(boolean):void
        // invoke: com.google.android.gms.internal.ads.zzan.zza(int):java.lang.String
        // invoke: java.net.HttpURLConnection.setRequestMethod(java.lang.String):void
        // invoke: java.net.HttpURLConnection.connect():void
    }
    private final zzl(java.net.URL, java.lang.String, com.google.android.gms.internal.ads.zzan):java.net.URL {
        // registers=10, insnsUnits=148, instructions=73, tries=1
        // const-string: "https"
        // const-string: "http"
        // const-string: "Unsupported protocol redirect: "
        // const-string: "Disallowed cross-protocol redirect ("
        // const-string: " to "
        // const-string: ")"
        // const-string: "Null location redirect"
        // type-ref: java.net.URL
        // type-ref: com.google.android.gms.internal.ads.zzat
        // type-ref: java.lang.String
        // type-ref: com.google.android.gms.internal.ads.zzat
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.gms.internal.ads.zzat
        // type-ref: com.google.android.gms.internal.ads.zzat
        // field-ref: com.google.android.gms.internal.ads.zzaq->zzb:boolean
        // invoke: java.net.URL.<init>(java.net.URL, java.lang.String):void
        // invoke: java.net.URL.getProtocol():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzat.<init>(java.lang.String, com.google.android.gms.internal.ads.zzan, int, int):void
        // invoke: java.net.URL.getProtocol():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.net.URL.getProtocol():java.lang.String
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
        // invoke: com.google.android.gms.internal.ads.zzat.<init>(java.lang.String, com.google.android.gms.internal.ads.zzan, int, int):void
        // invoke: com.google.android.gms.internal.ads.zzat.<init>(java.io.IOException, com.google.android.gms.internal.ads.zzan, int, int):void
        // invoke: com.google.android.gms.internal.ads.zzat.<init>(java.lang.String, com.google.android.gms.internal.ads.zzan, int, int):void
    }
    private final zzm():void {
        // registers=4, insnsUnits=20, instructions=11, tries=1
        // const-string: "DefaultHttpDataSource"
        // const-string: "Unexpected error while disconnecting"
        // field-ref: com.google.android.gms.internal.ads.zzaq->zzi:java.net.HttpURLConnection
        // field-ref: com.google.android.gms.internal.ads.zzaq->zzi:java.net.HttpURLConnection
        // invoke: java.net.HttpURLConnection.disconnect():void
        // invoke: com.google.android.gms.internal.ads.zzaln.zzb(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    public final zzf():java.util.Map {
        // registers=2, insnsUnits=14, instructions=8, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaq->zzi:java.net.HttpURLConnection
        // invoke: java.util.Collections.emptyMap():java.util.Map
        // invoke: java.net.HttpURLConnection.getHeaderFields():java.util.Map
    }
    public final zzg(byte[], int, int):int {
        // registers=10, insnsUnits=62, instructions=38, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzaq->zzm:long
        // field-ref: com.google.android.gms.internal.ads.zzaq->zzn:long
        // field-ref: com.google.android.gms.internal.ads.zzaq->zzj:java.io.InputStream
        // field-ref: com.google.android.gms.internal.ads.zzamq->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzaq->zzn:long
        // field-ref: com.google.android.gms.internal.ads.zzaq->zzn:long
        // field-ref: com.google.android.gms.internal.ads.zzaq->zzh:com.google.android.gms.internal.ads.zzan
        // field-ref: com.google.android.gms.internal.ads.zzamq->zza:int
        // invoke: java.lang.Math.min(long, long):long
        // invoke: java.io.InputStream.read(byte[], int, int):int
        // invoke: com.google.android.gms.internal.ads.zzag.zzd(int):void
        // invoke: com.google.android.gms.internal.ads.zzat.zza(java.io.IOException, com.google.android.gms.internal.ads.zzan, int):com.google.android.gms.internal.ads.zzat
    }
    public final zzh(com.google.android.gms.internal.ads.zzan):long {
        // registers=26, insnsUnits=513, instructions=276, tries=5
        // const-string: "Location"
        // const-string: "Content-Range"
        // const-string: "Content-Encoding"
        // const-string: "gzip"
        // const-string: "Content-Length"
        // const-string: "Too many redirects: "
        // type-ref: java.net.URL
        // type-ref: java.util.zip.GZIPInputStream
        // type-ref: byte[]
        // type-ref: com.google.android.gms.internal.ads.zzat
        // type-ref: com.google.android.gms.internal.ads.zzat
        // type-ref: java.io.InterruptedIOException
        // type-ref: com.google.android.gms.internal.ads.zzat
        // type-ref: com.google.android.gms.internal.ads.zzat
        // type-ref: com.google.android.gms.internal.ads.zzat
        // type-ref: com.google.android.gms.internal.ads.zzat
        // type-ref: com.google.android.gms.internal.ads.zzak
        // type-ref: com.google.android.gms.internal.ads.zzau
        // type-ref: com.google.android.gms.internal.ads.zzat
        // type-ref: java.net.NoRouteToHostException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzaq->zzh:com.google.android.gms.internal.ads.zzan
        // field-ref: com.google.android.gms.internal.ads.zzaq->zzn:long
        // field-ref: com.google.android.gms.internal.ads.zzaq->zzm:long
        // field-ref: com.google.android.gms.internal.ads.zzan->zza:android.net.Uri
        // field-ref: com.google.android.gms.internal.ads.zzan->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzan->zzc:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzan->zzf:long
        // field-ref: com.google.android.gms.internal.ads.zzan->zzg:long
        // field-ref: com.google.android.gms.internal.ads.zzaq->zzb:boolean
        // field-ref: com.google.android.gms.internal.ads.zzan->zzd:java.util.Map
        // field-ref: com.google.android.gms.internal.ads.zzan->zzd:java.util.Map
        // field-ref: com.google.android.gms.internal.ads.zzaq->zzi:java.net.HttpURLConnection
        // field-ref: com.google.android.gms.internal.ads.zzaq->zzl:int
        // field-ref: com.google.android.gms.internal.ads.zzaq->zzl:int
        // field-ref: com.google.android.gms.internal.ads.zzaq->zzl:int
        // field-ref: com.google.android.gms.internal.ads.zzan->zzf:long
        // field-ref: com.google.android.gms.internal.ads.zzan->zzg:long
        // field-ref: com.google.android.gms.internal.ads.zzaq->zzm:long
        // field-ref: com.google.android.gms.internal.ads.zzaq->zzm:long
        // field-ref: com.google.android.gms.internal.ads.zzan->zzg:long
        // field-ref: com.google.android.gms.internal.ads.zzaq->zzm:long
        // field-ref: com.google.android.gms.internal.ads.zzaq->zzj:java.io.InputStream
        // field-ref: com.google.android.gms.internal.ads.zzaq->zzj:java.io.InputStream
        // field-ref: com.google.android.gms.internal.ads.zzaq->zzj:java.io.InputStream
        // field-ref: com.google.android.gms.internal.ads.zzaq->zzk:boolean
        // field-ref: com.google.android.gms.internal.ads.zzaq->zzj:java.io.InputStream
        // field-ref: com.google.android.gms.internal.ads.zzamq->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzaq->zzm:long
        // field-ref: com.google.android.gms.internal.ads.zzaq->zzl:int
        // field-ref: com.google.android.gms.internal.ads.zzan->zzf:long
        // field-ref: com.google.android.gms.internal.ads.zzaq->zzk:boolean
        // field-ref: com.google.android.gms.internal.ads.zzan->zzg:long
        // field-ref: com.google.android.gms.internal.ads.zzamq->zzf:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzamq->zzf:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzaq->zzl:int
        // field-ref: com.google.android.gms.internal.ads.zzaq->zzl:int
        // invoke: com.google.android.gms.internal.ads.zzag.zzb(com.google.android.gms.internal.ads.zzan):void
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: java.net.URL.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzan.zzb(int):boolean
        // invoke: com.google.android.gms.internal.ads.zzaq.zzk(java.net.URL, int, byte[], long, long, boolean, boolean, java.util.Map):java.net.HttpURLConnection
        // invoke: com.google.android.gms.internal.ads.zzaq.zzk(java.net.URL, int, byte[], long, long, boolean, boolean, java.util.Map):java.net.HttpURLConnection
        // invoke: java.net.HttpURLConnection.getResponseCode():int
        // invoke: java.net.HttpURLConnection.getHeaderField(java.lang.String):java.lang.String
        // invoke: java.net.HttpURLConnection.getResponseCode():int
        // invoke: java.net.HttpURLConnection.getResponseMessage():java.lang.String
        // invoke: java.net.HttpURLConnection.getContentType():java.lang.String
        // invoke: java.net.HttpURLConnection.getHeaderField(java.lang.String):java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.net.HttpURLConnection.getHeaderField(java.lang.String):java.lang.String
        // invoke: java.net.HttpURLConnection.getHeaderField(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzax.zzb(java.lang.String, java.lang.String):long
        // invoke: java.net.HttpURLConnection.getInputStream():java.io.InputStream
        // invoke: java.util.zip.GZIPInputStream.<init>(java.io.InputStream):void
        // invoke: com.google.android.gms.internal.ads.zzag.zzc(com.google.android.gms.internal.ads.zzan):void
        // invoke: java.lang.Math.min(long, long):long
        // invoke: java.io.InputStream.read(byte[], int, int):int
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.Thread.isInterrupted():boolean
        // invoke: com.google.android.gms.internal.ads.zzag.zzd(int):void
        // invoke: com.google.android.gms.internal.ads.zzat.<init>(com.google.android.gms.internal.ads.zzan, int, int):void
        // invoke: java.io.InterruptedIOException.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzat.<init>(java.io.IOException, com.google.android.gms.internal.ads.zzan, int, int):void
        // invoke: com.google.android.gms.internal.ads.zzaq.zzm():void
        // invoke: com.google.android.gms.internal.ads.zzat.<init>(java.io.IOException, com.google.android.gms.internal.ads.zzan, int, int):void
        // invoke: com.google.android.gms.internal.ads.zzaq.zzm():void
        // invoke: com.google.android.gms.internal.ads.zzat.<init>(java.io.IOException, com.google.android.gms.internal.ads.zzan, int, int):void
        // invoke: java.net.HttpURLConnection.getHeaderFields():java.util.Map
        // invoke: java.net.HttpURLConnection.getHeaderField(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzax.zza(java.lang.String):long
        // invoke: com.google.android.gms.internal.ads.zzag.zzc(com.google.android.gms.internal.ads.zzan):void
        // invoke: java.net.HttpURLConnection.getErrorStream():java.io.InputStream
        // invoke: com.google.android.gms.internal.ads.zzamq.zza(java.io.InputStream):byte[]
        // invoke: com.google.android.gms.internal.ads.zzaq.zzm():void
        // invoke: com.google.android.gms.internal.ads.zzak.<init>(int):void
        // invoke: com.google.android.gms.internal.ads.zzau.<init>(int, java.lang.String, java.io.IOException, java.util.Map, com.google.android.gms.internal.ads.zzan, byte[]):void
        // invoke: java.net.HttpURLConnection.disconnect():void
        // invoke: com.google.android.gms.internal.ads.zzaq.zzl(java.net.URL, java.lang.String, com.google.android.gms.internal.ads.zzan):java.net.URL
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.net.NoRouteToHostException.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzat.<init>(java.io.IOException, com.google.android.gms.internal.ads.zzan, int, int):void
        // invoke: com.google.android.gms.internal.ads.zzaq.zzm():void
        // invoke: com.google.android.gms.internal.ads.zzat.zza(java.io.IOException, com.google.android.gms.internal.ads.zzan, int):com.google.android.gms.internal.ads.zzat
    }
    public final zzi():android.net.Uri {
        // registers=2, insnsUnits=19, instructions=11, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaq->zzi:java.net.HttpURLConnection
        // invoke: java.net.HttpURLConnection.getURL():java.net.URL
        // invoke: java.net.URL.toString():java.lang.String
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
    }
    public final zzj():void {
        // registers=11, insnsUnits=160, instructions=84, tries=5
        // const-string: "com.android.okhttp.internal.http.HttpTransport$ChunkedInputStream"
        // const-string: "com.android.okhttp.internal.http.HttpTransport$FixedLengthInputStream"
        // const-string: "unexpectedEndOfInput"
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object[]
        // type-ref: com.google.android.gms.internal.ads.zzat
        // field-ref: com.google.android.gms.internal.ads.zzaq->zzj:java.io.InputStream
        // field-ref: com.google.android.gms.internal.ads.zzaq->zzm:long
        // field-ref: com.google.android.gms.internal.ads.zzaq->zzn:long
        // field-ref: com.google.android.gms.internal.ads.zzaq->zzi:java.net.HttpURLConnection
        // field-ref: com.google.android.gms.internal.ads.zzamq->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzamq->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzaq->zzh:com.google.android.gms.internal.ads.zzan
        // field-ref: com.google.android.gms.internal.ads.zzamq->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzaq->zzj:java.io.InputStream
        // field-ref: com.google.android.gms.internal.ads.zzaq->zzk:boolean
        // field-ref: com.google.android.gms.internal.ads.zzaq->zzk:boolean
        // field-ref: com.google.android.gms.internal.ads.zzaq->zzj:java.io.InputStream
        // field-ref: com.google.android.gms.internal.ads.zzaq->zzk:boolean
        // field-ref: com.google.android.gms.internal.ads.zzaq->zzk:boolean
        // invoke: java.net.HttpURLConnection.getInputStream():java.io.InputStream
        // invoke: java.io.InputStream.read():int
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSuperclass():java.lang.Class
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: java.lang.Class.getDeclaredMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.setAccessible(boolean):void
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.io.InputStream.close():void
        // invoke: com.google.android.gms.internal.ads.zzat.<init>(java.io.IOException, com.google.android.gms.internal.ads.zzan, int, int):void
        // invoke: com.google.android.gms.internal.ads.zzaq.zzm():void
        // invoke: com.google.android.gms.internal.ads.zzag.zze():void
        // invoke: com.google.android.gms.internal.ads.zzaq.zzm():void
        // invoke: com.google.android.gms.internal.ads.zzag.zze():void
    }
}
