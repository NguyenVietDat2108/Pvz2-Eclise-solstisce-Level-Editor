package com.vungle.warren.persistence;
// SourceFile: FutureResult.java from classes2.dex
public class FutureResult implements java.util.concurrent.Future {
    public static final java.lang.String TAG;
    private final java.util.concurrent.Future future;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>(java.util.concurrent.Future):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.persistence.FutureResult->future:java.util.concurrent.Future
        // invoke: java.lang.Object.<init>():void
    }
    public cancel(boolean):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.vungle.warren.persistence.FutureResult->future:java.util.concurrent.Future
        // invoke: java.util.concurrent.Future.cancel(boolean):boolean
    }
    public get():java.lang.Object {
        // registers=4, insnsUnits=55, instructions=27, tries=1
        // const-string: "error on execution"
        // const-string: "future.get() Interrupted on Thread "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.persistence.FutureResult->future:java.util.concurrent.Future
        // field-ref: com.vungle.warren.persistence.FutureResult->TAG:java.lang.String
        // field-ref: com.vungle.warren.persistence.FutureResult->TAG:java.lang.String
        // invoke: java.util.concurrent.Future.get():java.lang.Object
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.Thread.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.Thread.interrupt():void
    }
    public get(long, java.util.concurrent.TimeUnit):java.lang.Object {
        // registers=5, insnsUnits=86, instructions=41, tries=1
        // const-string: "future.get() Timeout on Thread "
        // const-string: "error on execution"
        // const-string: "future.get() Interrupted on Thread "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.persistence.FutureResult->future:java.util.concurrent.Future
        // field-ref: com.vungle.warren.persistence.FutureResult->TAG:java.lang.String
        // field-ref: com.vungle.warren.persistence.FutureResult->TAG:java.lang.String
        // field-ref: com.vungle.warren.persistence.FutureResult->TAG:java.lang.String
        // invoke: java.util.concurrent.Future.get(long, java.util.concurrent.TimeUnit):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.Thread.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.Thread.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.Thread.interrupt():void
    }
    public isCancelled():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.vungle.warren.persistence.FutureResult->future:java.util.concurrent.Future
        // invoke: java.util.concurrent.Future.isCancelled():boolean
    }
    public isDone():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.vungle.warren.persistence.FutureResult->future:java.util.concurrent.Future
        // invoke: java.util.concurrent.Future.isDone():boolean
    }
}
