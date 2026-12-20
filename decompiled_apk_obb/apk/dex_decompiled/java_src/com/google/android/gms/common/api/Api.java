package com.google.android.gms.common.api;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public final class Api {
    private final com.google.android.gms.common.api.Api$AbstractClientBuilder zaa;
    private final com.google.android.gms.common.api.Api$ClientKey zab;
    private final java.lang.String zac;

    public <init>(java.lang.String, com.google.android.gms.common.api.Api$AbstractClientBuilder, com.google.android.gms.common.api.Api$ClientKey):void {
        // registers=5, insnsUnits=20, instructions=9, tries=0
        // const-string: "Cannot construct an Api with a null ClientBuilder"
        // const-string: "Cannot construct an Api with a null ClientKey"
        // field-ref: com.google.android.gms.common.api.Api->zac:java.lang.String
        // field-ref: com.google.android.gms.common.api.Api->zaa:com.google.android.gms.common.api.Api$AbstractClientBuilder
        // field-ref: com.google.android.gms.common.api.Api->zab:com.google.android.gms.common.api.Api$ClientKey
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public final zaa():com.google.android.gms.common.api.Api$BaseClientBuilder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.Api->zaa:com.google.android.gms.common.api.Api$AbstractClientBuilder
    }
    public final zab():com.google.android.gms.common.api.Api$AbstractClientBuilder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.Api->zaa:com.google.android.gms.common.api.Api$AbstractClientBuilder
    }
    public final zac():com.google.android.gms.common.api.Api$AnyClientKey {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.Api->zab:com.google.android.gms.common.api.Api$ClientKey
    }
    public final zad():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.Api->zac:java.lang.String
    }
}
