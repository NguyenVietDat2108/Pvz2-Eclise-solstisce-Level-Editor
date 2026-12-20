package com.google.android.gms.common.api;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public class ApiException extends java.lang.Exception {
    protected final com.google.android.gms.common.api.Status mStatus;

    public <init>(com.google.android.gms.common.api.Status):void {
        // registers=6, insnsUnits=53, instructions=25, tries=0
        // const-string: ""
        // const-string: ": "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.common.api.ApiException->mStatus:com.google.android.gms.common.api.Status
        // invoke: com.google.android.gms.common.api.Status.getStatusCode():int
        // invoke: com.google.android.gms.common.api.Status.getStatusMessage():java.lang.String
        // invoke: com.google.android.gms.common.api.Status.getStatusMessage():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Exception.<init>(java.lang.String):void
    }
    public getStatus():com.google.android.gms.common.api.Status {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.ApiException->mStatus:com.google.android.gms.common.api.Status
    }
    public getStatusCode():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.common.api.ApiException->mStatus:com.google.android.gms.common.api.Status
        // invoke: com.google.android.gms.common.api.Status.getStatusCode():int
    }
    public getStatusMessage():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.common.api.ApiException->mStatus:com.google.android.gms.common.api.Status
        // invoke: com.google.android.gms.common.api.Status.getStatusMessage():java.lang.String
    }
}
