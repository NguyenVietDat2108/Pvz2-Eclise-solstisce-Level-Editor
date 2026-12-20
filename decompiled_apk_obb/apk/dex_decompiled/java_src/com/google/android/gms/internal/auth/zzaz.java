package com.google.android.gms.internal.auth;
// from classes2.dex
public abstract class zzaz extends com.google.android.gms.common.server.response.FastSafeParcelableJsonResponse {
    private static java.lang.String zzem;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.common.server.response.FastSafeParcelableJsonResponse.<init>():void
    }
    public toByteArray():byte[] {
        // registers=4, insnsUnits=21, instructions=12, tries=1
        // const-string: "UTF-8"
        // const-string: "Error serializing object."
        // field-ref: com.google.android.gms.internal.auth.zzaz->zzem:java.lang.String
        // invoke: com.google.android.gms.internal.auth.zzaz.toString():java.lang.String
        // invoke: java.lang.String.getBytes(java.lang.String):byte[]
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
}
