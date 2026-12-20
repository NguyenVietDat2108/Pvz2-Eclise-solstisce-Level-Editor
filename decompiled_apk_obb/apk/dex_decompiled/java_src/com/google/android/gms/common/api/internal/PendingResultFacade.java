package com.google.android.gms.common.api.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public abstract class PendingResultFacade extends com.google.android.gms.common.api.PendingResult {
    public final addStatusListener(com.google.android.gms.common.api.PendingResult$StatusListener):void {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final await():com.google.android.gms.common.api.Result {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final await(long, java.util.concurrent.TimeUnit):com.google.android.gms.common.api.Result {
        // registers=4, insnsUnits=2, instructions=2, tries=0
    }
    public final cancel():void {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final isCanceled():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final setResultCallback(com.google.android.gms.common.api.ResultCallback):void {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final setResultCallback(com.google.android.gms.common.api.ResultCallback, long, java.util.concurrent.TimeUnit):void {
        // registers=5, insnsUnits=2, instructions=2, tries=0
    }
    public final then(com.google.android.gms.common.api.ResultTransform):com.google.android.gms.common.api.TransformedResult {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
}
