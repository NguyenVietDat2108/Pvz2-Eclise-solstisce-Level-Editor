package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class MQ implements java.util.concurrent.Executor {
    public static int A03;
    public static byte[] A04;
    public static java.lang.String[] A05;
    public static final java.util.concurrent.Executor A06;
    public static final java.util.concurrent.Executor A07;
    public static final java.util.concurrent.Executor A08;
    public static final java.util.concurrent.Executor A09;
    public static final java.util.concurrent.ExecutorService A0A;
    public static final java.util.concurrent.ExecutorService A0B;
    public static final java.util.concurrent.ExecutorService A0C;
    public static final java.util.concurrent.atomic.AtomicBoolean A0D;
    public static final java.util.concurrent.atomic.AtomicBoolean A0E;
    public java.util.concurrent.Executor A00;
    public java.util.concurrent.ThreadPoolExecutor A01;
    public final int A02;

    public static <clinit>():void {
        // registers=7, insnsUnits=155, instructions=83, tries=0
        // const-string: "dqRa11pwCIxD9G"
        // const-string: "Prl4kldBaiKkX"
        // const-string: "x63WXgOLaV3"
        // const-string: "ISgeAY0wdrDCT1ale0N91K8aXfWfv0tW"
        // const-string: "LCKhovWaUpSA3noBlHvNtEEMnkYTagBf"
        // const-string: "4iBL7X4rSmnE5Q6mVAm5IE9McxSQzo1J"
        // const-string: "Gaojjwe04e5jqq3nowZJFAyYK"
        // const-string: "ekobvqODjhkADWqsAO3q6OJDBrcRvo3h"
        // type-ref: java.lang.String[]
        // type-ref: com.facebook.ads.redexgen.X.MQ
        // type-ref: com.facebook.ads.redexgen.X.MQ
        // type-ref: com.facebook.ads.redexgen.X.MQ
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: com.facebook.ads.redexgen.X.MO
        // type-ref: java.util.concurrent.ThreadPoolExecutor
        // type-ref: java.util.concurrent.LinkedBlockingQueue
        // field-ref: com.facebook.ads.redexgen.X.MQ->A05:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.MQ->A08:java.util.concurrent.Executor
        // field-ref: com.facebook.ads.redexgen.X.MQ->A06:java.util.concurrent.Executor
        // field-ref: com.facebook.ads.redexgen.X.MQ->A07:java.util.concurrent.Executor
        // field-ref: com.facebook.ads.redexgen.X.MQ->A03:int
        // field-ref: com.facebook.ads.redexgen.X.MQ->A0C:java.util.concurrent.ExecutorService
        // field-ref: com.facebook.ads.redexgen.X.MQ->A0B:java.util.concurrent.ExecutorService
        // field-ref: com.facebook.ads.redexgen.X.MQ->A0D:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.facebook.ads.redexgen.X.MQ->A0E:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.facebook.ads.redexgen.X.MQ->A0A:java.util.concurrent.ExecutorService
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.facebook.ads.redexgen.X.MQ->A09:java.util.concurrent.Executor
        // invoke: com.facebook.ads.redexgen.X.MQ.A04():void
        // invoke: com.facebook.ads.redexgen.X.MQ.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.MQ.<init>(java.lang.String, int):void
        // invoke: com.facebook.ads.redexgen.X.MQ.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.MQ.<init>(java.lang.String, int):void
        // invoke: com.facebook.ads.redexgen.X.MQ.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.MQ.<init>(java.lang.String, int):void
        // invoke: java.util.concurrent.Executors.newSingleThreadExecutor():java.util.concurrent.ExecutorService
        // invoke: java.util.concurrent.Executors.newFixedThreadPool(int):java.util.concurrent.ExecutorService
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>():void
        // invoke: com.facebook.ads.redexgen.X.MO.<init>():void
        // invoke: java.util.concurrent.Executors.newCachedThreadPool(java.util.concurrent.ThreadFactory):java.util.concurrent.ExecutorService
        // invoke: java.util.concurrent.LinkedBlockingQueue.<init>():void
        // invoke: java.util.concurrent.ThreadPoolExecutor.<init>(int, int, long, java.util.concurrent.TimeUnit, java.util.concurrent.BlockingQueue):void
    }
    public <init>(java.lang.String, int):void {
        // registers=15, insnsUnits=57, instructions=29, tries=0
        // type-ref: java.util.concurrent.ThreadPoolExecutor
        // type-ref: java.util.concurrent.LinkedBlockingQueue
        // type-ref: com.facebook.ads.redexgen.X.MP
        // field-ref: com.facebook.ads.redexgen.X.MQ->A02:int
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.facebook.ads.redexgen.X.MQ->A01:java.util.concurrent.ThreadPoolExecutor
        // field-ref: com.facebook.ads.redexgen.X.MQ->A01:java.util.concurrent.ThreadPoolExecutor
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Runtime.getRuntime():java.lang.Runtime
        // invoke: java.lang.Runtime.availableProcessors():int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.util.concurrent.LinkedBlockingQueue.<init>():void
        // invoke: com.facebook.ads.redexgen.X.MP.<init>(com.facebook.ads.redexgen.X.MQ, java.lang.String):void
        // invoke: java.util.concurrent.ThreadPoolExecutor.<init>(int, int, long, java.util.concurrent.TimeUnit, java.util.concurrent.BlockingQueue, java.util.concurrent.ThreadFactory):void
        // invoke: java.util.concurrent.ThreadPoolExecutor.allowCoreThreadTimeOut(boolean):void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.MQ->A04:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01():java.util.concurrent.Executor {
        // registers=4, insnsUnits=40, instructions=22, tries=0
        // const-string: "uTbwdcOZXJtEr7HfAL7lQlSS6oe88jWw"
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.MQ->A0E:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.facebook.ads.redexgen.X.MQ->A05:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.MQ->A05:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.MQ->A0A:java.util.concurrent.ExecutorService
        // field-ref: com.facebook.ads.redexgen.X.MQ->A09:java.util.concurrent.Executor
        // invoke: java.lang.String.length():int
        // invoke: java.util.concurrent.atomic.AtomicBoolean.get():boolean
        // invoke: java.lang.RuntimeException.<init>():void
    }
    public static A02():java.util.concurrent.ExecutorService {
        // registers=4, insnsUnits=41, instructions=23, tries=0
        // const-string: "2M7uNo"
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.MQ->A0D:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.facebook.ads.redexgen.X.MQ->A0A:java.util.concurrent.ExecutorService
        // field-ref: com.facebook.ads.redexgen.X.MQ->A0B:java.util.concurrent.ExecutorService
        // field-ref: com.facebook.ads.redexgen.X.MQ->A05:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.MQ->A05:java.lang.String[]
        // invoke: java.util.concurrent.atomic.AtomicBoolean.get():boolean
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.RuntimeException.<init>():void
    }
    public static A03():java.util.concurrent.ExecutorService {
        // registers=1, insnsUnits=14, instructions=8, tries=0
        // field-ref: com.facebook.ads.redexgen.X.MQ->A0D:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.facebook.ads.redexgen.X.MQ->A0A:java.util.concurrent.ExecutorService
        // field-ref: com.facebook.ads.redexgen.X.MQ->A0C:java.util.concurrent.ExecutorService
        // invoke: java.util.concurrent.atomic.AtomicBoolean.get():boolean
    }
    public static A04():void {
        // registers=1, insnsUnits=39, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.MQ->A04:byte[]
    }
    public static A05(android.content.Context):void {
        // registers=3, insnsUnits=19, instructions=9, tries=0
        // field-ref: com.facebook.ads.redexgen.X.MQ->A0D:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.facebook.ads.redexgen.X.MQ->A0E:java.util.concurrent.atomic.AtomicBoolean
        // invoke: com.facebook.ads.redexgen.X.JQ.A1u(android.content.Context):boolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
        // invoke: com.facebook.ads.redexgen.X.JQ.A1t(android.content.Context):boolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
    }
    public final execute(java.lang.Runnable):void {
        // registers=12, insnsUnits=142, instructions=72, tries=2
        // type-ref: java.util.concurrent.ThreadPoolExecutor
        // type-ref: java.util.concurrent.ThreadPoolExecutor
        // type-ref: com.facebook.ads.redexgen.X.MQ
        // type-ref: java.lang.StringBuilder
        // type-ref: com.facebook.ads.redexgen.X.90
        // field-ref: com.facebook.ads.redexgen.X.MQ->A00:java.util.concurrent.Executor
        // field-ref: android.os.AsyncTask->THREAD_POOL_EXECUTOR:java.util.concurrent.Executor
        // field-ref: com.facebook.ads.redexgen.X.MQ->A00:java.util.concurrent.Executor
        // field-ref: com.facebook.ads.redexgen.X.MQ->A00:java.util.concurrent.Executor
        // field-ref: com.facebook.ads.redexgen.X.MQ->A02:int
        // field-ref: com.facebook.ads.redexgen.X.MQ->A00:java.util.concurrent.Executor
        // field-ref: com.facebook.ads.redexgen.X.MQ->A01:java.util.concurrent.ThreadPoolExecutor
        // field-ref: com.facebook.ads.redexgen.X.MQ->A03:int
        // field-ref: com.facebook.ads.redexgen.X.MQ->A03:int
        // field-ref: com.facebook.ads.redexgen.X.MQ->A03:int
        // field-ref: com.facebook.ads.redexgen.X.MQ->A03:int
        // field-ref: com.facebook.ads.redexgen.X.8z->A1S:int
        // field-ref: com.facebook.ads.redexgen.X.MQ->A01:java.util.concurrent.ThreadPoolExecutor
        // invoke: android.os.Looper.myLooper():android.os.Looper
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: java.util.concurrent.ThreadPoolExecutor.getQueue():java.util.concurrent.BlockingQueue
        // invoke: java.util.concurrent.BlockingQueue.size():int
        // invoke: java.util.concurrent.Executor.execute(java.lang.Runnable):void
        // invoke: java.util.concurrent.ThreadPoolExecutor.getQueue():java.util.concurrent.BlockingQueue
        // invoke: java.util.concurrent.BlockingQueue.size():int
        // invoke: com.facebook.ads.redexgen.X.8T.A00():com.facebook.ads.redexgen.X.Xn
        // invoke: com.facebook.ads.redexgen.X.8U.A06():com.facebook.ads.redexgen.X.8y
        // invoke: com.facebook.ads.redexgen.X.MQ.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.MQ.A00(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.MQ.A00(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.90.<init>(java.lang.String, java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.8y.A8y(java.lang.String, int, com.facebook.ads.redexgen.X.90):void
        // invoke: java.util.concurrent.ThreadPoolExecutor.execute(java.lang.Runnable):void
    }
}
