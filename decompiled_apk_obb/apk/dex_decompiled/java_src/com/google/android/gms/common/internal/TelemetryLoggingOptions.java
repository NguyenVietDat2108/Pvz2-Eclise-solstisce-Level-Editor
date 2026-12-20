package com.google.android.gms.common.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public class TelemetryLoggingOptions implements com.google.android.gms.common.api.Api$ApiOptions$Optional {
    public static final com.google.android.gms.common.internal.TelemetryLoggingOptions zaa;
    private final java.lang.String zab;

    static <clinit>():void {
        // registers=1, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.common.internal.TelemetryLoggingOptions->zaa:com.google.android.gms.common.internal.TelemetryLoggingOptions
        // invoke: com.google.android.gms.common.internal.TelemetryLoggingOptions.builder():com.google.android.gms.common.internal.TelemetryLoggingOptions$Builder
        // invoke: com.google.android.gms.common.internal.TelemetryLoggingOptions$Builder.build():com.google.android.gms.common.internal.TelemetryLoggingOptions
    }
    <init>(java.lang.String, com.google.android.gms.common.internal.zaac):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.common.internal.TelemetryLoggingOptions->zab:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public static builder():com.google.android.gms.common.internal.TelemetryLoggingOptions$Builder {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.google.android.gms.common.internal.TelemetryLoggingOptions$Builder
        // invoke: com.google.android.gms.common.internal.TelemetryLoggingOptions$Builder.<init>(com.google.android.gms.common.internal.zaac):void
    }
    public final equals(java.lang.Object):boolean {
        // registers=3, insnsUnits=21, instructions=13, tries=0
        // type-ref: com.google.android.gms.common.internal.TelemetryLoggingOptions
        // type-ref: com.google.android.gms.common.internal.TelemetryLoggingOptions
        // field-ref: com.google.android.gms.common.internal.TelemetryLoggingOptions->zab:java.lang.String
        // field-ref: com.google.android.gms.common.internal.TelemetryLoggingOptions->zab:java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
    }
    public final hashCode():int {
        // registers=4, insnsUnits=13, instructions=8, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.common.internal.TelemetryLoggingOptions->zab:java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.hashCode(java.lang.Object[]):int
    }
    public final zaa():android.os.Bundle {
        // registers=4, insnsUnits=15, instructions=7, tries=0
        // const-string: "api"
        // type-ref: android.os.Bundle
        // field-ref: com.google.android.gms.common.internal.TelemetryLoggingOptions->zab:java.lang.String
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
    }
}
