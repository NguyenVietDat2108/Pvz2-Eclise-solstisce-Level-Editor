package com.google.android.gms.common.api;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public final class UnsupportedApiCallException extends java.lang.UnsupportedOperationException {
    private final com.google.android.gms.common.Feature zza;

    public <init>(com.google.android.gms.common.Feature):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.common.api.UnsupportedApiCallException->zza:com.google.android.gms.common.Feature
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public getMessage():java.lang.String {
        // registers=4, insnsUnits=34, instructions=16, tries=0
        // const-string: "Missing "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.common.api.UnsupportedApiCallException->zza:com.google.android.gms.common.Feature
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
