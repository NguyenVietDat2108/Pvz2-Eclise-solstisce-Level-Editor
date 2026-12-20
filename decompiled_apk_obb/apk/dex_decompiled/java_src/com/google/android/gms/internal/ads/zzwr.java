package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public class zzwr implements com.google.android.gms.internal.ads.zzvv {
    protected final com.google.android.gms.internal.ads.zzwt zza;
    protected final com.google.android.gms.internal.ads.zzwq zzb;
    private final com.google.android.gms.internal.ads.zzwq zzc;

    public <init>(com.google.android.gms.internal.ads.zzwq):void {
        // registers=4, insnsUnits=17, instructions=8, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzwt
        // field-ref: com.google.android.gms.internal.ads.zzwr->zzc:com.google.android.gms.internal.ads.zzwq
        // field-ref: com.google.android.gms.internal.ads.zzwr->zzb:com.google.android.gms.internal.ads.zzwq
        // field-ref: com.google.android.gms.internal.ads.zzwr->zza:com.google.android.gms.internal.ads.zzwt
        // invoke: com.google.android.gms.internal.ads.zzwt.<init>(int):void
        // invoke: java.lang.Object.<init>():void
    }
    public zza(com.google.android.gms.internal.ads.zzwc):com.google.android.gms.internal.ads.zzvy {
        // registers=25, insnsUnits=947, instructions=477, tries=17
        // const-string: "Error occurred when closing InputStream"
        // const-string: "Content-Type"
        // const-string: "If-None-Match"
        // const-string: "If-Modified-Since"
        // const-string: "application/x-www-form-urlencoded; charset=UTF-8"
        // const-string: "https"
        // const-string: "POST"
        // const-string: "GET"
        // const-string: "HTTP response for request=<%s> [lifetime=%d], [size=%s], [rc=%d], [retryCount=%s]"
        // const-string: "null"
        // const-string: "Could not retrieve response code from HttpUrlConnection."
        // const-string: "socket"
        // const-string: "Bad URL "
        // const-string: "Unexpected response code %d for %s"
        // const-string: "auth"
        // const-string: "network"
        // const-string: "%s-retry [timeout=%s]"
        // const-string: "%s-timeout-giveup [timeout=%s]"
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: java.net.URL
        // type-ref: java.net.HttpURLConnection
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.io.DataOutputStream
        // type-ref: com.google.android.gms.internal.ads.zzxa
        // type-ref: com.google.android.gms.internal.ads.zzxb
        // type-ref: com.google.android.gms.internal.ads.zzxa
        // type-ref: com.google.android.gms.internal.ads.zzvy
        // type-ref: java.util.TreeSet
        // type-ref: com.google.android.gms.internal.ads.zzvu
        // type-ref: java.util.ArrayList
        // type-ref: com.google.android.gms.internal.ads.zzvu
        // type-ref: java.util.Map$Entry
        // type-ref: com.google.android.gms.internal.ads.zzvu
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: com.google.android.gms.internal.ads.zzvy
        // type-ref: com.google.android.gms.internal.ads.zzxg
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: byte[]
        // type-ref: java.lang.Object[]
        // type-ref: com.google.android.gms.internal.ads.zzvy
        // type-ref: java.io.IOException
        // type-ref: java.io.IOException
        // type-ref: java.net.SocketTimeoutException
        // type-ref: com.google.android.gms.internal.ads.zzxf
        // type-ref: com.google.android.gms.internal.ads.zzwk
        // type-ref: java.net.MalformedURLException
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.String
        // type-ref: java.lang.Object[]
        // type-ref: com.google.android.gms.internal.ads.zzvy
        // type-ref: com.google.android.gms.internal.ads.zzvp
        // type-ref: com.google.android.gms.internal.ads.zzwj
        // type-ref: com.google.android.gms.internal.ads.zzxf
        // type-ref: com.google.android.gms.internal.ads.zzvk
        // type-ref: com.google.android.gms.internal.ads.zzxf
        // type-ref: com.google.android.gms.internal.ads.zzvx
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: com.google.android.gms.internal.ads.zzvz
        // field-ref: com.google.android.gms.internal.ads.zzvl->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzvl->zzd:long
        // field-ref: java.lang.String->CASE_INSENSITIVE_ORDER:java.util.Comparator
        // field-ref: com.google.android.gms.internal.ads.zzvl->zzh:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzvl->zzh:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzvl->zzg:java.util.Map
        // field-ref: com.google.android.gms.internal.ads.zzvl->zzg:java.util.Map
        // field-ref: com.google.android.gms.internal.ads.zzvl->zza:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzwr->zza:com.google.android.gms.internal.ads.zzwt
        // field-ref: com.google.android.gms.internal.ads.zzwo->zzb:boolean
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: com.google.android.gms.internal.ads.zzwc.zzl():com.google.android.gms.internal.ads.zzvl
        // invoke: java.util.Collections.emptyMap():java.util.Map
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzwz.zzc(long):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzwc.zzi():java.lang.String
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.putAll(java.util.Map):void
        // invoke: com.google.android.gms.internal.ads.zzwc.zzn():java.util.Map
        // invoke: java.util.HashMap.putAll(java.util.Map):void
        // invoke: java.net.URL.<init>(java.lang.String):void
        // invoke: java.net.URL.openConnection():java.net.URLConnection
        // invoke: java.net.HttpURLConnection.getFollowRedirects():boolean
        // invoke: java.net.HttpURLConnection.setInstanceFollowRedirects(boolean):void
        // invoke: com.google.android.gms.internal.ads.zzwc.zzp():int
        // invoke: java.net.HttpURLConnection.setConnectTimeout(int):void
        // invoke: java.net.HttpURLConnection.setReadTimeout(int):void
        // invoke: java.net.HttpURLConnection.setUseCaches(boolean):void
        // invoke: java.net.HttpURLConnection.setDoInput(boolean):void
        // invoke: java.net.URL.getProtocol():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.HashMap.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.net.HttpURLConnection.setRequestProperty(java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzwc.zzb():int
        // invoke: java.net.HttpURLConnection.setRequestMethod(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzwc.zzo():byte[]
        // invoke: java.net.HttpURLConnection.setDoOutput(boolean):void
        // invoke: java.net.HttpURLConnection.getRequestProperties():java.util.Map
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.net.HttpURLConnection.setRequestProperty(java.lang.String, java.lang.String):void
        // invoke: java.net.HttpURLConnection.getOutputStream():java.io.OutputStream
        // invoke: java.io.DataOutputStream.<init>(java.io.OutputStream):void
        // invoke: java.io.DataOutputStream.write(byte[]):void
        // invoke: java.io.DataOutputStream.close():void
        // invoke: java.net.HttpURLConnection.setRequestMethod(java.lang.String):void
        // invoke: java.net.HttpURLConnection.getResponseCode():int
        // invoke: com.google.android.gms.internal.ads.zzwc.zzb():int
        // invoke: java.net.HttpURLConnection.getHeaderFields():java.util.Map
        // invoke: com.google.android.gms.internal.ads.zzxd.zza(java.util.Map):java.util.List
        // invoke: java.net.HttpURLConnection.getContentLength():int
        // invoke: com.google.android.gms.internal.ads.zzxb.<init>(java.net.HttpURLConnection):void
        // invoke: com.google.android.gms.internal.ads.zzxa.<init>(int, java.util.List, int, java.io.InputStream):void
        // invoke: java.net.HttpURLConnection.getHeaderFields():java.util.Map
        // invoke: com.google.android.gms.internal.ads.zzxd.zza(java.util.Map):java.util.List
        // invoke: com.google.android.gms.internal.ads.zzxa.<init>(int, java.util.List, int, java.io.InputStream):void
        // invoke: java.net.HttpURLConnection.disconnect():void
        // invoke: com.google.android.gms.internal.ads.zzxa.zza():int
        // invoke: com.google.android.gms.internal.ads.zzxa.zzb():java.util.List
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: com.google.android.gms.internal.ads.zzwc.zzl():com.google.android.gms.internal.ads.zzvl
        // invoke: com.google.android.gms.internal.ads.zzvy.<init>(int, byte[], boolean, long, java.util.List):void
        // invoke: java.util.TreeSet.<init>(java.util.Comparator):void
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzvu.zza():java.lang.String
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzvu.zza():java.lang.String
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzvu.<init>(java.lang.String, java.lang.String):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzvy.<init>(int, byte[], boolean, long, java.util.List):void
        // invoke: com.google.android.gms.internal.ads.zzxa.zzd():java.io.InputStream
        // invoke: com.google.android.gms.internal.ads.zzxa.zzc():int
        // invoke: com.google.android.gms.internal.ads.zzxg.<init>(com.google.android.gms.internal.ads.zzwt, int):void
        // invoke: com.google.android.gms.internal.ads.zzwt.zza(int):byte[]
        // invoke: java.io.InputStream.read(byte[]):int
        // invoke: com.google.android.gms.internal.ads.zzxg.write(byte[], int, int):void
        // invoke: com.google.android.gms.internal.ads.zzxg.toByteArray():byte[]
        // invoke: java.io.InputStream.close():void
        // invoke: com.google.android.gms.internal.ads.zzwo.zza(java.lang.String, java.lang.Object[]):void
        // invoke: com.google.android.gms.internal.ads.zzwt.zzb(byte[]):void
        // invoke: com.google.android.gms.internal.ads.zzxg.close():void
        // invoke: java.io.InputStream.close():void
        // invoke: com.google.android.gms.internal.ads.zzwo.zza(java.lang.String, java.lang.Object[]):void
        // invoke: com.google.android.gms.internal.ads.zzwt.zzb(byte[]):void
        // invoke: com.google.android.gms.internal.ads.zzxg.close():void
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.internal.ads.zzwc.zzy():com.google.android.gms.internal.ads.zzvq
        // invoke: com.google.android.gms.internal.ads.zzvq.zzb():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.internal.ads.zzwo.zzb(java.lang.String, java.lang.Object[]):void
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: com.google.android.gms.internal.ads.zzvy.<init>(int, byte[], boolean, long, java.util.List):void
        // invoke: java.io.IOException.<init>():void
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: java.net.HttpURLConnection.disconnect():void
        // invoke: com.google.android.gms.internal.ads.zzwk.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzxf.<init>(java.lang.String, com.google.android.gms.internal.ads.zzwl, com.google.android.gms.internal.ads.zzxe):void
        // invoke: com.google.android.gms.internal.ads.zzwc.zzi():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: java.lang.RuntimeException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.android.gms.internal.ads.zzxa.zza():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.internal.ads.zzwc.zzi():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzwo.zzc(java.lang.String, java.lang.Object[]):void
        // invoke: com.google.android.gms.internal.ads.zzxa.zzb():java.util.List
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: com.google.android.gms.internal.ads.zzvy.<init>(int, byte[], boolean, long, java.util.List):void
        // invoke: com.google.android.gms.internal.ads.zzvp.<init>(com.google.android.gms.internal.ads.zzvy):void
        // invoke: com.google.android.gms.internal.ads.zzwj.<init>(com.google.android.gms.internal.ads.zzvy):void
        // invoke: com.google.android.gms.internal.ads.zzvk.<init>(com.google.android.gms.internal.ads.zzvy):void
        // invoke: com.google.android.gms.internal.ads.zzxf.<init>(java.lang.String, com.google.android.gms.internal.ads.zzwl, com.google.android.gms.internal.ads.zzxe):void
        // invoke: com.google.android.gms.internal.ads.zzvx.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzxf.<init>(java.lang.String, com.google.android.gms.internal.ads.zzwl, com.google.android.gms.internal.ads.zzxe):void
        // invoke: com.google.android.gms.internal.ads.zzwc.zzy():com.google.android.gms.internal.ads.zzvq
        // invoke: com.google.android.gms.internal.ads.zzwc.zzp():int
        // invoke: com.google.android.gms.internal.ads.zzxf.zzb(com.google.android.gms.internal.ads.zzxf):com.google.android.gms.internal.ads.zzwl
        // invoke: com.google.android.gms.internal.ads.zzvq.zzc(com.google.android.gms.internal.ads.zzwl):void
        // invoke: com.google.android.gms.internal.ads.zzxf.zza(com.google.android.gms.internal.ads.zzxf):java.lang.String
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzwc.zzd(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzxf.zza(com.google.android.gms.internal.ads.zzxf):java.lang.String
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzwc.zzd(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzvz.<init>(java.lang.Throwable):void
    }
}
