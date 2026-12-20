package com.google.android.gms.common.api;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public abstract class ResultTransform {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public final createFailedResult(com.google.android.gms.common.api.Status):com.google.android.gms.common.api.PendingResult {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.common.api.internal.zack
        // invoke: com.google.android.gms.common.api.internal.zack.<init>(com.google.android.gms.common.api.Status):void
    }
    public onFailure(com.google.android.gms.common.api.Status):com.google.android.gms.common.api.Status {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public abstract onSuccess(com.google.android.gms.common.api.Result):com.google.android.gms.common.api.PendingResult {
    }
}
