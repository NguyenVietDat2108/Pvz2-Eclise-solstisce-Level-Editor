package com.google.android.gms.common.api;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public abstract class PendingResult {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public addStatusListener(com.google.android.gms.common.api.PendingResult$StatusListener):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public abstract await():com.google.android.gms.common.api.Result {
    }
    public abstract await(long, java.util.concurrent.TimeUnit):com.google.android.gms.common.api.Result {
    }
    public abstract cancel():void {
    }
    public abstract isCanceled():boolean {
    }
    public abstract setResultCallback(com.google.android.gms.common.api.ResultCallback):void {
    }
    public abstract setResultCallback(com.google.android.gms.common.api.ResultCallback, long, java.util.concurrent.TimeUnit):void {
    }
    public then(com.google.android.gms.common.api.ResultTransform):com.google.android.gms.common.api.TransformedResult {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
}
