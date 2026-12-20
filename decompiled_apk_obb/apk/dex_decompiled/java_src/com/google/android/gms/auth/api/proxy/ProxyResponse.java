package com.google.android.gms.auth.api.proxy;
// from classes.dex
public class ProxyResponse extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    public static final int STATUS_CODE_NO_CONNECTION;
    public final byte[] body;
    public final int googlePlayServicesStatusCode;
    public final android.app.PendingIntent recoveryAction;
    public final int statusCode;
    private final int versionCode;
    private final android.os.Bundle zzby;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.auth.api.proxy.zzb
        // field-ref: com.google.android.gms.auth.api.proxy.ProxyResponse->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.auth.api.proxy.zzb.<init>():void
    }
    <init>(int, int, android.app.PendingIntent, int, android.os.Bundle, byte[]):void {
        // registers=7, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.google.android.gms.auth.api.proxy.ProxyResponse->versionCode:int
        // field-ref: com.google.android.gms.auth.api.proxy.ProxyResponse->googlePlayServicesStatusCode:int
        // field-ref: com.google.android.gms.auth.api.proxy.ProxyResponse->statusCode:int
        // field-ref: com.google.android.gms.auth.api.proxy.ProxyResponse->zzby:android.os.Bundle
        // field-ref: com.google.android.gms.auth.api.proxy.ProxyResponse->body:byte[]
        // field-ref: com.google.android.gms.auth.api.proxy.ProxyResponse->recoveryAction:android.app.PendingIntent
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public <init>(int, android.app.PendingIntent, int, android.os.Bundle, byte[]):void {
        // registers=13, insnsUnits=11, instructions=9, tries=0
        // invoke: com.google.android.gms.auth.api.proxy.ProxyResponse.<init>(int, int, android.app.PendingIntent, int, android.os.Bundle, byte[]):void
    }
    private <init>(int, android.os.Bundle, byte[]):void {
        // registers=11, insnsUnits=11, instructions=9, tries=0
        // invoke: com.google.android.gms.auth.api.proxy.ProxyResponse.<init>(int, int, android.app.PendingIntent, int, android.os.Bundle, byte[]):void
    }
    public <init>(int, java.util.Map, byte[]):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // invoke: com.google.android.gms.auth.api.proxy.ProxyResponse.zza(java.util.Map):android.os.Bundle
        // invoke: com.google.android.gms.auth.api.proxy.ProxyResponse.<init>(int, android.os.Bundle, byte[]):void
    }
    public static createErrorProxyResponse(int, android.app.PendingIntent, int, java.util.Map, byte[]):com.google.android.gms.auth.api.proxy.ProxyResponse {
        // registers=13, insnsUnits=16, instructions=11, tries=0
        // type-ref: com.google.android.gms.auth.api.proxy.ProxyResponse
        // invoke: com.google.android.gms.auth.api.proxy.ProxyResponse.zza(java.util.Map):android.os.Bundle
        // invoke: com.google.android.gms.auth.api.proxy.ProxyResponse.<init>(int, int, android.app.PendingIntent, int, android.os.Bundle, byte[]):void
    }
    private static zza(java.util.Map):android.os.Bundle {
        // registers=4, insnsUnits=45, instructions=23, tries=0
        // type-ref: android.os.Bundle
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // invoke: android.os.Bundle.<init>():void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
    }
    public getHeaders():java.util.Map {
        // registers=5, insnsUnits=47, instructions=24, tries=0
        // type-ref: java.util.HashMap
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.auth.api.proxy.ProxyResponse->zzby:android.os.Bundle
        // field-ref: com.google.android.gms.auth.api.proxy.ProxyResponse->zzby:android.os.Bundle
        // field-ref: com.google.android.gms.auth.api.proxy.ProxyResponse->zzby:android.os.Bundle
        // invoke: java.util.Collections.emptyMap():java.util.Map
        // invoke: java.util.HashMap.<init>():void
        // invoke: android.os.Bundle.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=46, instructions=23, tries=0
        // field-ref: com.google.android.gms.auth.api.proxy.ProxyResponse->googlePlayServicesStatusCode:int
        // field-ref: com.google.android.gms.auth.api.proxy.ProxyResponse->recoveryAction:android.app.PendingIntent
        // field-ref: com.google.android.gms.auth.api.proxy.ProxyResponse->statusCode:int
        // field-ref: com.google.android.gms.auth.api.proxy.ProxyResponse->zzby:android.os.Bundle
        // field-ref: com.google.android.gms.auth.api.proxy.ProxyResponse->body:byte[]
        // field-ref: com.google.android.gms.auth.api.proxy.ProxyResponse->versionCode:int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBundle(android.os.Parcel, int, android.os.Bundle, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeByteArray(android.os.Parcel, int, byte[], boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
