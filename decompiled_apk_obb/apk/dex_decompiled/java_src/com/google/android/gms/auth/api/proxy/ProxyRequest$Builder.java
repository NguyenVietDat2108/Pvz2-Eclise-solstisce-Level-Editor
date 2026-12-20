package com.google.android.gms.auth.api.proxy;
// from classes.dex
public class ProxyRequest$Builder {
    private java.lang.String zzbz;
    private int zzca;
    private long zzcb;
    private byte[] zzcc;
    private android.os.Bundle zzcd;

    public <init>(java.lang.String):void {
        // registers=5, insnsUnits=77, instructions=36, tries=0
        // const-string: "The supplied url [ "
        // const-string: "] is not match Patterns.WEB_URL!"
        // type-ref: android.os.Bundle
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.auth.api.proxy.ProxyRequest->HTTP_METHOD_GET:int
        // field-ref: com.google.android.gms.auth.api.proxy.ProxyRequest$Builder->zzca:int
        // field-ref: com.google.android.gms.auth.api.proxy.ProxyRequest$Builder->zzcb:long
        // field-ref: com.google.android.gms.auth.api.proxy.ProxyRequest$Builder->zzcc:byte[]
        // field-ref: com.google.android.gms.auth.api.proxy.ProxyRequest$Builder->zzcd:android.os.Bundle
        // field-ref: android.util.Patterns->WEB_URL:java.util.regex.Pattern
        // field-ref: com.google.android.gms.auth.api.proxy.ProxyRequest$Builder->zzbz:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.Bundle.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String):java.lang.String
        // invoke: java.util.regex.Pattern.matcher(java.lang.CharSequence):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.matches():boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public build():com.google.android.gms.auth.api.proxy.ProxyRequest {
        // registers=10, insnsUnits=27, instructions=15, tries=0
        // type-ref: byte[]
        // type-ref: com.google.android.gms.auth.api.proxy.ProxyRequest
        // field-ref: com.google.android.gms.auth.api.proxy.ProxyRequest$Builder->zzcc:byte[]
        // field-ref: com.google.android.gms.auth.api.proxy.ProxyRequest$Builder->zzcc:byte[]
        // field-ref: com.google.android.gms.auth.api.proxy.ProxyRequest$Builder->zzbz:java.lang.String
        // field-ref: com.google.android.gms.auth.api.proxy.ProxyRequest$Builder->zzca:int
        // field-ref: com.google.android.gms.auth.api.proxy.ProxyRequest$Builder->zzcb:long
        // field-ref: com.google.android.gms.auth.api.proxy.ProxyRequest$Builder->zzcc:byte[]
        // field-ref: com.google.android.gms.auth.api.proxy.ProxyRequest$Builder->zzcd:android.os.Bundle
        // invoke: com.google.android.gms.auth.api.proxy.ProxyRequest.<init>(int, java.lang.String, int, long, byte[], android.os.Bundle):void
    }
    public putHeader(java.lang.String, java.lang.String):com.google.android.gms.auth.api.proxy.ProxyRequest$Builder {
        // registers=4, insnsUnits=15, instructions=7, tries=0
        // const-string: "Header name cannot be null or empty!"
        // const-string: ""
        // field-ref: com.google.android.gms.auth.api.proxy.ProxyRequest$Builder->zzcd:android.os.Bundle
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String, java.lang.Object):java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
    }
    public setBody(byte[]):com.google.android.gms.auth.api.proxy.ProxyRequest$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.proxy.ProxyRequest$Builder->zzcc:byte[]
    }
    public setHttpMethod(int):com.google.android.gms.auth.api.proxy.ProxyRequest$Builder {
        // registers=4, insnsUnits=17, instructions=10, tries=0
        // const-string: "Unrecognized http method code."
        // field-ref: com.google.android.gms.auth.api.proxy.ProxyRequest->LAST_CODE:int
        // field-ref: com.google.android.gms.auth.api.proxy.ProxyRequest$Builder->zzca:int
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean, java.lang.Object):void
    }
    public setTimeoutMillis(long):com.google.android.gms.auth.api.proxy.ProxyRequest$Builder {
        // registers=6, insnsUnits=17, instructions=10, tries=0
        // const-string: "The specified timeout must be non-negative."
        // field-ref: com.google.android.gms.auth.api.proxy.ProxyRequest$Builder->zzcb:long
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean, java.lang.Object):void
    }
}
