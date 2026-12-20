package com.google.android.gms.common.api.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public final class ApiKey {
    private final int zaa;
    private final com.google.android.gms.common.api.Api zab;
    private final com.google.android.gms.common.api.Api$ApiOptions zac;
    private final java.lang.String zad;

    private <init>(com.google.android.gms.common.api.Api, com.google.android.gms.common.api.Api$ApiOptions, java.lang.String):void {
        // registers=6, insnsUnits=28, instructions=16, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.common.api.internal.ApiKey->zab:com.google.android.gms.common.api.Api
        // field-ref: com.google.android.gms.common.api.internal.ApiKey->zac:com.google.android.gms.common.api.Api$ApiOptions
        // field-ref: com.google.android.gms.common.api.internal.ApiKey->zad:java.lang.String
        // field-ref: com.google.android.gms.common.api.internal.ApiKey->zaa:int
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.common.internal.Objects.hashCode(java.lang.Object[]):int
    }
    public static zaa(com.google.android.gms.common.api.Api, com.google.android.gms.common.api.Api$ApiOptions, java.lang.String):com.google.android.gms.common.api.internal.ApiKey {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.common.api.internal.ApiKey
        // invoke: com.google.android.gms.common.api.internal.ApiKey.<init>(com.google.android.gms.common.api.Api, com.google.android.gms.common.api.Api$ApiOptions, java.lang.String):void
    }
    public final equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=47, instructions=27, tries=0
        // type-ref: com.google.android.gms.common.api.internal.ApiKey
        // type-ref: com.google.android.gms.common.api.internal.ApiKey
        // field-ref: com.google.android.gms.common.api.internal.ApiKey->zab:com.google.android.gms.common.api.Api
        // field-ref: com.google.android.gms.common.api.internal.ApiKey->zab:com.google.android.gms.common.api.Api
        // field-ref: com.google.android.gms.common.api.internal.ApiKey->zac:com.google.android.gms.common.api.Api$ApiOptions
        // field-ref: com.google.android.gms.common.api.internal.ApiKey->zac:com.google.android.gms.common.api.Api$ApiOptions
        // field-ref: com.google.android.gms.common.api.internal.ApiKey->zad:java.lang.String
        // field-ref: com.google.android.gms.common.api.internal.ApiKey->zad:java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
    }
    public final hashCode():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.ApiKey->zaa:int
    }
    public final zab():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.common.api.internal.ApiKey->zab:com.google.android.gms.common.api.Api
        // invoke: com.google.android.gms.common.api.Api.zad():java.lang.String
    }
}
