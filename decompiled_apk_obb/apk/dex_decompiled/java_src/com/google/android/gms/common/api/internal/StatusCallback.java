package com.google.android.gms.common.api.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public class StatusCallback extends com.google.android.gms.common.api.internal.IStatusCallback$Stub {
    private final com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder mResultHolder;

    public <init>(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.common.api.internal.StatusCallback->mResultHolder:com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder
        // invoke: com.google.android.gms.common.api.internal.IStatusCallback$Stub.<init>():void
    }
    public onResult(com.google.android.gms.common.api.Status):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.common.api.internal.StatusCallback->mResultHolder:com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder
        // invoke: com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder.setResult(java.lang.Object):void
    }
}
