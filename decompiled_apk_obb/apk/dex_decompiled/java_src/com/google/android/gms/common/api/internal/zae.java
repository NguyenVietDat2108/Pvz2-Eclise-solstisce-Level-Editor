package com.google.android.gms.common.api.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public final class zae extends com.google.android.gms.common.api.internal.zai {
    protected final com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl zaa;

    public <init>(int, com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // const-string: "Null methods are not runnable."
        // type-ref: com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
        // field-ref: com.google.android.gms.common.api.internal.zae->zaa:com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
        // invoke: com.google.android.gms.common.api.internal.zai.<init>(int):void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public final zac(com.google.android.gms.common.api.Status):void {
        // registers=4, insnsUnits=15, instructions=8, tries=1
        // const-string: "ApiCallRunner"
        // const-string: "Exception reporting failure"
        // field-ref: com.google.android.gms.common.api.internal.zae->zaa:com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
        // invoke: com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl.setFailedResult(com.google.android.gms.common.api.Status):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public final zad(java.lang.Exception):void {
        // registers=7, insnsUnits=73, instructions=35, tries=1
        // const-string: ": "
        // const-string: "ApiCallRunner"
        // const-string: "Exception reporting failure"
        // type-ref: com.google.android.gms.common.api.Status
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.common.api.internal.zae->zaa:com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.Exception.getLocalizedMessage():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.common.api.Status.<init>(int, java.lang.String):void
        // invoke: com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl.setFailedResult(com.google.android.gms.common.api.Status):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public final zae(com.google.android.gms.common.api.internal.zaaa, boolean):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zae->zaa:com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
        // invoke: com.google.android.gms.common.api.internal.zaaa.zaa(com.google.android.gms.common.api.internal.BasePendingResult, boolean):void
    }
    public final zaf(com.google.android.gms.common.api.internal.zabl):void {
        // registers=3, insnsUnits=15, instructions=8, tries=1
        // field-ref: com.google.android.gms.common.api.internal.zae->zaa:com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
        // invoke: com.google.android.gms.common.api.internal.zabl.zaf():com.google.android.gms.common.api.Api$Client
        // invoke: com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl.run(com.google.android.gms.common.api.Api$AnyClient):void
        // invoke: com.google.android.gms.common.api.internal.zae.zad(java.lang.Exception):void
    }
}
