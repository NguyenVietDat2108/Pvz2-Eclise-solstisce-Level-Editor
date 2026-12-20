package com.google.android.gms.common.api.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public class BasePendingResult$CallbackHandler extends com.google.android.gms.internal.base.zap {
    public <init>():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: com.google.android.gms.internal.base.zap.<init>(android.os.Looper):void
    }
    public <init>(android.os.Looper):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.base.zap.<init>(android.os.Looper):void
    }
    public final handleMessage(android.os.Message):void {
        // registers=4, insnsUnits=71, instructions=35, tries=1
        // const-string: "Don't know how to handle message: "
        // const-string: "BasePendingResult"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Exception
        // type-ref: com.google.android.gms.common.api.internal.BasePendingResult
        // type-ref: android.util.Pair
        // type-ref: com.google.android.gms.common.api.ResultCallback
        // type-ref: com.google.android.gms.common.api.Result
        // field-ref: android.os.Message->what:int
        // field-ref: android.os.Message->what:int
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: com.google.android.gms.common.api.Status->RESULT_TIMEOUT:com.google.android.gms.common.api.Status
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: android.util.Pair->first:java.lang.Object
        // field-ref: android.util.Pair->second:java.lang.Object
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Exception.<init>():void
        // invoke: android.util.Log.wtf(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult.forceFailureUnlessReady(com.google.android.gms.common.api.Status):void
        // invoke: com.google.android.gms.common.api.ResultCallback.onResult(com.google.android.gms.common.api.Result):void
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult.zal(com.google.android.gms.common.api.Result):void
    }
    public final zaa(com.google.android.gms.common.api.ResultCallback, com.google.android.gms.common.api.Result):void {
        // registers=4, insnsUnits=22, instructions=11, tries=0
        // type-ref: com.google.android.gms.common.api.ResultCallback
        // type-ref: android.util.Pair
        // field-ref: com.google.android.gms.common.api.internal.BasePendingResult->zad:int
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: android.util.Pair.<init>(java.lang.Object, java.lang.Object):void
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult$CallbackHandler.obtainMessage(int, java.lang.Object):android.os.Message
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult$CallbackHandler.sendMessage(android.os.Message):boolean
    }
}
