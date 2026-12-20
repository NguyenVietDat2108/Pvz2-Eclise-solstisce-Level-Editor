package com.google.android.gms.auth.api.proxy;
// from classes.dex
public class ProxyRequest extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    public static final int HTTP_METHOD_DELETE;
    public static final int HTTP_METHOD_GET;
    public static final int HTTP_METHOD_HEAD;
    public static final int HTTP_METHOD_OPTIONS;
    public static final int HTTP_METHOD_PATCH;
    public static final int HTTP_METHOD_POST;
    public static final int HTTP_METHOD_PUT;
    public static final int HTTP_METHOD_TRACE;
    public static final int LAST_CODE;
    public static final int VERSION_CODE;
    public final byte[] body;
    public final int httpMethod;
    public final long timeoutMillis;
    public final java.lang.String url;
    private final int versionCode;
    private android.os.Bundle zzby;

    static <clinit>():void {
        // registers=1, insnsUnits=34, instructions=21, tries=0
        // type-ref: com.google.android.gms.auth.api.proxy.zza
        // field-ref: com.google.android.gms.auth.api.proxy.ProxyRequest->CREATOR:android.os.Parcelable$Creator
        // field-ref: com.google.android.gms.auth.api.proxy.ProxyRequest->HTTP_METHOD_GET:int
        // field-ref: com.google.android.gms.auth.api.proxy.ProxyRequest->HTTP_METHOD_POST:int
        // field-ref: com.google.android.gms.auth.api.proxy.ProxyRequest->HTTP_METHOD_PUT:int
        // field-ref: com.google.android.gms.auth.api.proxy.ProxyRequest->HTTP_METHOD_DELETE:int
        // field-ref: com.google.android.gms.auth.api.proxy.ProxyRequest->HTTP_METHOD_HEAD:int
        // field-ref: com.google.android.gms.auth.api.proxy.ProxyRequest->HTTP_METHOD_OPTIONS:int
        // field-ref: com.google.android.gms.auth.api.proxy.ProxyRequest->HTTP_METHOD_TRACE:int
        // field-ref: com.google.android.gms.auth.api.proxy.ProxyRequest->HTTP_METHOD_PATCH:int
        // field-ref: com.google.android.gms.auth.api.proxy.ProxyRequest->LAST_CODE:int
        // invoke: com.google.android.gms.auth.api.proxy.zza.<init>():void
    }
    <init>(int, java.lang.String, int, long, byte[], android.os.Bundle):void {
        // registers=8, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.google.android.gms.auth.api.proxy.ProxyRequest->versionCode:int
        // field-ref: com.google.android.gms.auth.api.proxy.ProxyRequest->url:java.lang.String
        // field-ref: com.google.android.gms.auth.api.proxy.ProxyRequest->httpMethod:int
        // field-ref: com.google.android.gms.auth.api.proxy.ProxyRequest->timeoutMillis:long
        // field-ref: com.google.android.gms.auth.api.proxy.ProxyRequest->body:byte[]
        // field-ref: com.google.android.gms.auth.api.proxy.ProxyRequest->zzby:android.os.Bundle
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public getHeaderMap():java.util.Map {
        // registers=5, insnsUnits=48, instructions=24, tries=0
        // type-ref: java.util.LinkedHashMap
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.auth.api.proxy.ProxyRequest->zzby:android.os.Bundle
        // field-ref: com.google.android.gms.auth.api.proxy.ProxyRequest->zzby:android.os.Bundle
        // field-ref: com.google.android.gms.auth.api.proxy.ProxyRequest->zzby:android.os.Bundle
        // invoke: android.os.Bundle.size():int
        // invoke: java.util.LinkedHashMap.<init>(int):void
        // invoke: android.os.Bundle.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Collections.unmodifiableMap(java.util.Map):java.util.Map
    }
    public toString():java.lang.String {
        // registers=5, insnsUnits=45, instructions=20, tries=0
        // const-string: "ProxyRequest[ url: "
        // const-string: ", method: "
        // const-string: " ]"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.auth.api.proxy.ProxyRequest->url:java.lang.String
        // field-ref: com.google.android.gms.auth.api.proxy.ProxyRequest->httpMethod:int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=46, instructions=23, tries=0
        // field-ref: com.google.android.gms.auth.api.proxy.ProxyRequest->url:java.lang.String
        // field-ref: com.google.android.gms.auth.api.proxy.ProxyRequest->httpMethod:int
        // field-ref: com.google.android.gms.auth.api.proxy.ProxyRequest->timeoutMillis:long
        // field-ref: com.google.android.gms.auth.api.proxy.ProxyRequest->body:byte[]
        // field-ref: com.google.android.gms.auth.api.proxy.ProxyRequest->zzby:android.os.Bundle
        // field-ref: com.google.android.gms.auth.api.proxy.ProxyRequest->versionCode:int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeLong(android.os.Parcel, int, long):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeByteArray(android.os.Parcel, int, byte[], boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBundle(android.os.Parcel, int, android.os.Bundle, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
