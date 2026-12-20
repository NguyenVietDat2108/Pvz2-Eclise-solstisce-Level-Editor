package com.google.android.gms.common.api;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public class ResolvableApiException extends com.google.android.gms.common.api.ApiException {
    public <init>(com.google.android.gms.common.api.Status):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.common.api.ApiException.<init>(com.google.android.gms.common.api.Status):void
    }
    public getResolution():android.app.PendingIntent {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.android.gms.common.api.ApiException.getStatus():com.google.android.gms.common.api.Status
        // invoke: com.google.android.gms.common.api.Status.getResolution():android.app.PendingIntent
    }
    public startResolutionForResult(android.app.Activity, int):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // invoke: com.google.android.gms.common.api.ApiException.getStatus():com.google.android.gms.common.api.Status
        // invoke: com.google.android.gms.common.api.Status.startResolutionForResult(android.app.Activity, int):void
    }
}
