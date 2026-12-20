package com.google.android.gms.common.api.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public abstract class DataHolderResult implements com.google.android.gms.common.api.Result, com.google.android.gms.common.api.Releasable {
    protected final com.google.android.gms.common.data.DataHolder mDataHolder;
    protected final com.google.android.gms.common.api.Status mStatus;

    protected <init>(com.google.android.gms.common.data.DataHolder):void {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // type-ref: com.google.android.gms.common.api.Status
        // invoke: com.google.android.gms.common.data.DataHolder.getStatusCode():int
        // invoke: com.google.android.gms.common.api.Status.<init>(int):void
        // invoke: com.google.android.gms.common.api.internal.DataHolderResult.<init>(com.google.android.gms.common.data.DataHolder, com.google.android.gms.common.api.Status):void
    }
    protected <init>(com.google.android.gms.common.data.DataHolder, com.google.android.gms.common.api.Status):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.common.api.internal.DataHolderResult->mStatus:com.google.android.gms.common.api.Status
        // field-ref: com.google.android.gms.common.api.internal.DataHolderResult->mDataHolder:com.google.android.gms.common.data.DataHolder
        // invoke: java.lang.Object.<init>():void
    }
    public getStatus():com.google.android.gms.common.api.Status {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.DataHolderResult->mStatus:com.google.android.gms.common.api.Status
    }
    public release():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.common.api.internal.DataHolderResult->mDataHolder:com.google.android.gms.common.data.DataHolder
        // invoke: com.google.android.gms.common.data.DataHolder.close():void
    }
}
