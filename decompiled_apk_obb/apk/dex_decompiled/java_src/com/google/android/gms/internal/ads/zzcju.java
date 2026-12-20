package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzcju implements com.google.android.gms.internal.ads.zzaui {
    private static final java.util.regex.Pattern zzb;
    private static final java.util.concurrent.atomic.AtomicReference zzc;
    private final javax.net.ssl.SSLSocketFactory zzd;
    private final int zze;
    private final int zzf;
    private final java.lang.String zzg;
    private final com.google.android.gms.internal.ads.zzauh zzh;
    private final com.google.android.gms.internal.ads.zzauo zzi;
    private com.google.android.gms.internal.ads.zzaub zzj;
    private java.net.HttpURLConnection zzk;
    private java.io.InputStream zzl;
    private boolean zzm;
    private long zzn;
    private long zzo;
    private long zzp;
    private long zzq;
    private int zzr;
    private final java.util.Set zzs;

    static <clinit>():void {
        // registers=1, insnsUnits=16, instructions=8, tries=0
        // const-string: "^bytes (\\d+)-(\\d+)/(\\d+)$"
        // type-ref: java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.android.gms.internal.ads.zzcju->zzb:java.util.regex.Pattern
        // field-ref: com.google.android.gms.internal.ads.zzcju->zzc:java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.regex.Pattern.compile(java.lang.String):java.util.regex.Pattern
        // invoke: java.util.concurrent.atomic.AtomicReference.<init>():void
    }
    <init>(java.lang.String, com.google.android.gms.internal.ads.zzauo, int, int, int):void {
        // registers=7, insnsUnits=38, instructions=17, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzcjt
        // type-ref: java.util.HashSet
        // type-ref: com.google.android.gms.internal.ads.zzauh
        // field-ref: com.google.android.gms.internal.ads.zzcju->zzd:javax.net.ssl.SSLSocketFactory
        // field-ref: com.google.android.gms.internal.ads.zzcju->zzs:java.util.Set
        // field-ref: com.google.android.gms.internal.ads.zzcju->zzg:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzcju->zzi:com.google.android.gms.internal.ads.zzauo
        // field-ref: com.google.android.gms.internal.ads.zzcju->zzh:com.google.android.gms.internal.ads.zzauh
        // field-ref: com.google.android.gms.internal.ads.zzcju->zze:int
        // field-ref: com.google.android.gms.internal.ads.zzcju->zzf:int
        // field-ref: com.google.android.gms.internal.ads.zzcju->zzr:int
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzcjt.<init>(com.google.android.gms.internal.ads.zzcju):void
        // invoke: java.util.HashSet.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzaup.zzf(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzauh.<init>():void
    }
    static zzf(com.google.android.gms.internal.ads.zzcju):int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcju->zzr:int
    }
    static zzh(com.google.android.gms.internal.ads.zzcju, java.net.Socket):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcju->zzs:java.util.Set
        // invoke: java.util.Set.add(java.lang.Object):boolean
    }
    private final zzi():void {
        // registers=3, insnsUnits=18, instructions=10, tries=1
        // const-string: "Unexpected error while disconnecting"
        // field-ref: com.google.android.gms.internal.ads.zzcju->zzk:java.net.HttpURLConnection
        // field-ref: com.google.android.gms.internal.ads.zzcju->zzk:java.net.HttpURLConnection
        // invoke: java.net.HttpURLConnection.disconnect():void
        // invoke: com.google.android.gms.ads.internal.util.zze.zzg(java.lang.String, java.lang.Throwable):void
    }
    public final zza(com.google.android.gms.internal.ads.zzaub):long {
        // registers=25, insnsUnits=732, instructions=362, tries=6
        // const-string: "Unable to connect to "
        // const-string: "bytes="
        // const-string: "-"
        // const-string: "Range"
        // const-string: "User-Agent"
        // const-string: "Accept-Encoding"
        // const-string: "identity"
        // const-string: "Content-Length"
        // const-string: "]"
        // const-string: "Unexpected Content-Length ["
        // const-string: "Content-Range"
        // const-string: "Inconsistent headers ["
        // const-string: "] ["
        // const-string: "Unexpected Content-Range ["
        // const-string: "Location"
        // const-string: "https"
        // const-string: "http"
        // const-string: "Unsupported protocol redirect: "
        // const-string: "Null location redirect"
        // const-string: "Too many redirects: "
        // type-ref: java.net.URL
        // type-ref: java.net.HttpURLConnection
        // type-ref: javax.net.ssl.HttpsURLConnection
        // type-ref: javax.net.ssl.HttpsURLConnection
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.gms.internal.ads.zzcki
        // type-ref: com.google.android.gms.internal.ads.zzauf
        // type-ref: com.google.android.gms.internal.ads.zzaug
        // type-ref: com.google.android.gms.internal.ads.zzaua
        // type-ref: com.google.android.gms.internal.ads.zzauf
        // type-ref: java.lang.String
        // type-ref: java.net.URL
        // type-ref: java.net.ProtocolException
        // type-ref: java.lang.String
        // type-ref: java.net.ProtocolException
        // type-ref: java.net.NoRouteToHostException
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.gms.internal.ads.zzauf
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzcju->zzj:com.google.android.gms.internal.ads.zzaub
        // field-ref: com.google.android.gms.internal.ads.zzcju->zzq:long
        // field-ref: com.google.android.gms.internal.ads.zzcju->zzp:long
        // field-ref: com.google.android.gms.internal.ads.zzaub->zza:android.net.Uri
        // field-ref: com.google.android.gms.internal.ads.zzaub->zzc:long
        // field-ref: com.google.android.gms.internal.ads.zzaub->zzd:long
        // field-ref: com.google.android.gms.internal.ads.zzcju->zzd:javax.net.ssl.SSLSocketFactory
        // field-ref: com.google.android.gms.internal.ads.zzcju->zze:int
        // field-ref: com.google.android.gms.internal.ads.zzcju->zzf:int
        // field-ref: com.google.android.gms.internal.ads.zzcju->zzh:com.google.android.gms.internal.ads.zzauh
        // field-ref: com.google.android.gms.internal.ads.zzcju->zzg:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzcju->zzk:java.net.HttpURLConnection
        // field-ref: com.google.android.gms.internal.ads.zzaub->zzc:long
        // field-ref: com.google.android.gms.internal.ads.zzcju->zzn:long
        // field-ref: com.google.android.gms.internal.ads.zzaub->zzd:long
        // field-ref: com.google.android.gms.internal.ads.zzcju->zzo:long
        // field-ref: com.google.android.gms.internal.ads.zzcju->zzk:java.net.HttpURLConnection
        // field-ref: com.google.android.gms.internal.ads.zzcju->zzb:java.util.regex.Pattern
        // field-ref: com.google.android.gms.internal.ads.zzcju->zzn:long
        // field-ref: com.google.android.gms.internal.ads.zzcju->zzo:long
        // field-ref: com.google.android.gms.internal.ads.zzcju->zzk:java.net.HttpURLConnection
        // field-ref: com.google.android.gms.internal.ads.zzcju->zzl:java.io.InputStream
        // field-ref: com.google.android.gms.internal.ads.zzcju->zzm:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcju->zzi:com.google.android.gms.internal.ads.zzauo
        // field-ref: com.google.android.gms.internal.ads.zzcju->zzo:long
        // field-ref: com.google.android.gms.internal.ads.zzcju->zzk:java.net.HttpURLConnection
        // field-ref: com.google.android.gms.internal.ads.zzaub->zza:android.net.Uri
        // field-ref: com.google.android.gms.internal.ads.zzaub->zza:android.net.Uri
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: java.net.URL.<init>(java.lang.String):void
        // invoke: java.net.URL.openConnection():java.net.URLConnection
        // invoke: javax.net.ssl.HttpsURLConnection.setSSLSocketFactory(javax.net.ssl.SSLSocketFactory):void
        // invoke: java.net.HttpURLConnection.setConnectTimeout(int):void
        // invoke: java.net.HttpURLConnection.setReadTimeout(int):void
        // invoke: com.google.android.gms.internal.ads.zzauh.zza():java.util.Map
        // invoke: java.util.Map.entrySet():java.util.Set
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
        // invoke: java.net.HttpURLConnection.connect():void
        // invoke: java.net.HttpURLConnection.getResponseCode():int
        // invoke: java.net.HttpURLConnection.getResponseCode():int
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
        // invoke: com.google.android.gms.ads.internal.util.zze.zzf(java.lang.String):void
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
        // invoke: com.google.android.gms.ads.internal.util.zze.zzi(java.lang.String):void
        // invoke: java.lang.Math.max(long, long):long
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.ads.internal.util.zze.zzf(java.lang.String):void
        // invoke: java.net.HttpURLConnection.getInputStream():java.io.InputStream
        // invoke: com.google.android.gms.internal.ads.zzcki.zzR(com.google.android.gms.internal.ads.zzatz, com.google.android.gms.internal.ads.zzaub):void
        // invoke: com.google.android.gms.internal.ads.zzcju.zzi():void
        // invoke: com.google.android.gms.internal.ads.zzauf.<init>(java.io.IOException, com.google.android.gms.internal.ads.zzaub, int):void
        // invoke: java.net.HttpURLConnection.getHeaderFields():java.util.Map
        // invoke: com.google.android.gms.internal.ads.zzcju.zzi():void
        // invoke: com.google.android.gms.internal.ads.zzaug.<init>(int, java.util.Map, com.google.android.gms.internal.ads.zzaub):void
        // invoke: com.google.android.gms.internal.ads.zzaua.<init>(int):void
        // invoke: com.google.android.gms.internal.ads.zzaug.initCause(java.lang.Throwable):java.lang.Throwable
        // invoke: com.google.android.gms.internal.ads.zzcju.zzi():void
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzauf.<init>(java.lang.String, java.io.IOException, com.google.android.gms.internal.ads.zzaub, int):void
        // invoke: java.net.HttpURLConnection.getHeaderField(java.lang.String):java.lang.String
        // invoke: java.net.HttpURLConnection.disconnect():void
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
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.net.NoRouteToHostException.<init>(java.lang.String):void
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzauf.<init>(java.lang.String, java.io.IOException, com.google.android.gms.internal.ads.zzaub, int):void
    }
    public final zzb(byte[], int, int):int {
        // registers=12, insnsUnits=166, instructions=94, tries=1
        // type-ref: byte[]
        // type-ref: byte[]
        // type-ref: com.google.android.gms.internal.ads.zzcki
        // type-ref: java.io.EOFException
        // type-ref: java.io.InterruptedIOException
        // type-ref: java.io.EOFException
        // type-ref: com.google.android.gms.internal.ads.zzcki
        // type-ref: com.google.android.gms.internal.ads.zzauf
        // field-ref: com.google.android.gms.internal.ads.zzcju->zzp:long
        // field-ref: com.google.android.gms.internal.ads.zzcju->zzn:long
        // field-ref: com.google.android.gms.internal.ads.zzcju->zzc:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.android.gms.internal.ads.zzcju->zzp:long
        // field-ref: com.google.android.gms.internal.ads.zzcju->zzn:long
        // field-ref: com.google.android.gms.internal.ads.zzcju->zzl:java.io.InputStream
        // field-ref: com.google.android.gms.internal.ads.zzcju->zzp:long
        // field-ref: com.google.android.gms.internal.ads.zzcju->zzp:long
        // field-ref: com.google.android.gms.internal.ads.zzcju->zzi:com.google.android.gms.internal.ads.zzauo
        // field-ref: com.google.android.gms.internal.ads.zzcju->zzc:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.android.gms.internal.ads.zzcju->zzo:long
        // field-ref: com.google.android.gms.internal.ads.zzcju->zzq:long
        // field-ref: com.google.android.gms.internal.ads.zzcju->zzl:java.io.InputStream
        // field-ref: com.google.android.gms.internal.ads.zzcju->zzo:long
        // field-ref: com.google.android.gms.internal.ads.zzcju->zzq:long
        // field-ref: com.google.android.gms.internal.ads.zzcju->zzq:long
        // field-ref: com.google.android.gms.internal.ads.zzcju->zzi:com.google.android.gms.internal.ads.zzauo
        // field-ref: com.google.android.gms.internal.ads.zzcju->zzj:com.google.android.gms.internal.ads.zzaub
        // invoke: java.util.concurrent.atomic.AtomicReference.getAndSet(java.lang.Object):java.lang.Object
        // invoke: java.lang.Math.min(long, long):long
        // invoke: java.io.InputStream.read(byte[], int, int):int
        // invoke: java.lang.Thread.interrupted():boolean
        // invoke: com.google.android.gms.internal.ads.zzcki.zzS(com.google.android.gms.internal.ads.zzatz, int):void
        // invoke: java.io.EOFException.<init>():void
        // invoke: java.io.InterruptedIOException.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicReference.set(java.lang.Object):void
        // invoke: java.lang.Math.min(long, long):long
        // invoke: java.io.InputStream.read(byte[], int, int):int
        // invoke: java.io.EOFException.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzcki.zzS(com.google.android.gms.internal.ads.zzatz, int):void
        // invoke: com.google.android.gms.internal.ads.zzauf.<init>(java.io.IOException, com.google.android.gms.internal.ads.zzaub, int):void
    }
    public final zzc():android.net.Uri {
        // registers=2, insnsUnits=19, instructions=11, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcju->zzk:java.net.HttpURLConnection
        // invoke: java.net.HttpURLConnection.getURL():java.net.URL
        // invoke: java.net.URL.toString():java.lang.String
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
    }
    public final zzd():void {
        // registers=10, insnsUnits=156, instructions=82, tries=4
        // const-string: "com.android.okhttp.internal.http.HttpTransport$ChunkedInputStream"
        // const-string: "com.android.okhttp.internal.http.HttpTransport$FixedLengthInputStream"
        // const-string: "unexpectedEndOfInput"
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object[]
        // type-ref: com.google.android.gms.internal.ads.zzauf
        // field-ref: com.google.android.gms.internal.ads.zzcju->zzl:java.io.InputStream
        // field-ref: com.google.android.gms.internal.ads.zzcju->zzk:java.net.HttpURLConnection
        // field-ref: com.google.android.gms.internal.ads.zzcju->zzo:long
        // field-ref: com.google.android.gms.internal.ads.zzcju->zzq:long
        // field-ref: com.google.android.gms.internal.ads.zzave->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzave->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzcju->zzl:java.io.InputStream
        // field-ref: com.google.android.gms.internal.ads.zzcju->zzj:com.google.android.gms.internal.ads.zzaub
        // field-ref: com.google.android.gms.internal.ads.zzcju->zzl:java.io.InputStream
        // field-ref: com.google.android.gms.internal.ads.zzcju->zzm:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcju->zzm:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcju->zzs:java.util.Set
        // field-ref: com.google.android.gms.internal.ads.zzcju->zzl:java.io.InputStream
        // field-ref: com.google.android.gms.internal.ads.zzcju->zzm:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcju->zzm:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcju->zzs:java.util.Set
        // invoke: java.net.HttpURLConnection.getInputStream():java.io.InputStream
        // invoke: java.io.InputStream.read():int
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSuperclass():java.lang.Class
        // invoke: java.lang.Class.getDeclaredMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.setAccessible(boolean):void
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.io.InputStream.close():void
        // invoke: com.google.android.gms.internal.ads.zzauf.<init>(java.io.IOException, com.google.android.gms.internal.ads.zzaub, int):void
        // invoke: com.google.android.gms.internal.ads.zzcju.zzi():void
        // invoke: java.util.Set.clear():void
        // invoke: com.google.android.gms.internal.ads.zzcju.zzi():void
        // invoke: java.util.Set.clear():void
    }
    public final zze():java.util.Map {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcju->zzk:java.net.HttpURLConnection
        // invoke: java.net.HttpURLConnection.getHeaderFields():java.util.Map
    }
    final zzg(int):void {
        // registers=4, insnsUnits=40, instructions=21, tries=1
        // const-string: "Failed to update receive buffer size."
        // type-ref: java.net.Socket
        // field-ref: com.google.android.gms.internal.ads.zzcju->zzr:int
        // field-ref: com.google.android.gms.internal.ads.zzcju->zzs:java.util.Set
        // field-ref: com.google.android.gms.internal.ads.zzcju->zzr:int
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.net.Socket.isClosed():boolean
        // invoke: java.net.Socket.setReceiveBufferSize(int):void
        // invoke: com.google.android.gms.ads.internal.util.zze.zzj(java.lang.String, java.lang.Throwable):void
    }
}
