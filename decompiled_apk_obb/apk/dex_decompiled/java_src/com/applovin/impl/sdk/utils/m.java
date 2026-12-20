package com.applovin.impl.sdk.utils;
// from classes.dex
public class m {
    private final com.applovin.impl.sdk.k a;
    private java.util.Timer b;
    private long c;
    private long d;
    private final java.lang.Runnable e;
    private long f;
    private final java.lang.Object g;

    private <init>(com.applovin.impl.sdk.k, java.lang.Runnable):void {
        // registers=4, insnsUnits=15, instructions=7, tries=0
        // type-ref: java.lang.Object
        // field-ref: com.applovin.impl.sdk.utils.m->g:java.lang.Object
        // field-ref: com.applovin.impl.sdk.utils.m->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.utils.m->e:java.lang.Runnable
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Object.<init>():void
    }
    public static a(long, com.applovin.impl.sdk.k, java.lang.Runnable):com.applovin.impl.sdk.utils.m {
        // registers=7, insnsUnits=85, instructions=40, tries=1
        // const-string: "Timer"
        // const-string: "Failed to create timer due to OOM error"
        // const-string: "Cannot create a scheduled timer. Runnable is null."
        // const-string: "Cannot create a scheduled timer. Invalid fire time passed in: "
        // const-string: "."
        // type-ref: com.applovin.impl.sdk.utils.m
        // type-ref: java.util.Timer
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.utils.m->c:long
        // field-ref: com.applovin.impl.sdk.utils.m->d:long
        // field-ref: com.applovin.impl.sdk.utils.m->b:java.util.Timer
        // invoke: com.applovin.impl.sdk.utils.m.<init>(com.applovin.impl.sdk.k, java.lang.Runnable):void
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.util.Timer.<init>():void
        // invoke: com.applovin.impl.sdk.utils.m.e():java.util.TimerTask
        // invoke: java.util.Timer.schedule(java.util.TimerTask, long):void
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    static a(com.applovin.impl.sdk.utils.m):java.lang.Runnable {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.utils.m->e:java.lang.Runnable
    }
    static a(com.applovin.impl.sdk.utils.m, java.util.Timer):java.util.Timer {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.utils.m->b:java.util.Timer
    }
    static b(com.applovin.impl.sdk.utils.m):com.applovin.impl.sdk.k {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.utils.m->a:com.applovin.impl.sdk.k
    }
    static c(com.applovin.impl.sdk.utils.m):java.lang.Object {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.utils.m->g:java.lang.Object
    }
    private e():java.util.TimerTask {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.applovin.impl.sdk.utils.m$1
        // invoke: com.applovin.impl.sdk.utils.m$1.<init>(com.applovin.impl.sdk.utils.m):void
    }
    public a():long {
        // registers=5, insnsUnits=21, instructions=13, tries=0
        // field-ref: com.applovin.impl.sdk.utils.m->b:java.util.Timer
        // field-ref: com.applovin.impl.sdk.utils.m->c:long
        // field-ref: com.applovin.impl.sdk.utils.m->d:long
        // field-ref: com.applovin.impl.sdk.utils.m->d:long
        // field-ref: com.applovin.impl.sdk.utils.m->f:long
        // invoke: java.lang.System.currentTimeMillis():long
    }
    public b():void {
        // registers=10, insnsUnits=57, instructions=35, tries=5
        // const-string: "Timer"
        // const-string: "Encountered error while pausing timer"
        // field-ref: com.applovin.impl.sdk.utils.m->g:java.lang.Object
        // field-ref: com.applovin.impl.sdk.utils.m->b:java.util.Timer
        // field-ref: com.applovin.impl.sdk.utils.m->c:long
        // field-ref: com.applovin.impl.sdk.utils.m->f:long
        // field-ref: com.applovin.impl.sdk.utils.m->b:java.util.Timer
        // field-ref: com.applovin.impl.sdk.utils.m->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.utils.m->b:java.util.Timer
        // invoke: java.util.Timer.cancel():void
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.Math.max(long, long):long
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    public c():void {
        // registers=8, insnsUnits=75, instructions=43, tries=5
        // const-string: "Timer"
        // const-string: "Encountered error while resuming timer"
        // type-ref: java.util.Timer
        // field-ref: com.applovin.impl.sdk.utils.m->g:java.lang.Object
        // field-ref: com.applovin.impl.sdk.utils.m->f:long
        // field-ref: com.applovin.impl.sdk.utils.m->d:long
        // field-ref: com.applovin.impl.sdk.utils.m->d:long
        // field-ref: com.applovin.impl.sdk.utils.m->d:long
        // field-ref: com.applovin.impl.sdk.utils.m->b:java.util.Timer
        // field-ref: com.applovin.impl.sdk.utils.m->d:long
        // field-ref: com.applovin.impl.sdk.utils.m->c:long
        // field-ref: com.applovin.impl.sdk.utils.m->f:long
        // field-ref: com.applovin.impl.sdk.utils.m->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.utils.m->f:long
        // invoke: java.util.Timer.<init>():void
        // invoke: com.applovin.impl.sdk.utils.m.e():java.util.TimerTask
        // invoke: java.util.Timer.schedule(java.util.TimerTask, long):void
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    public d():void {
        // registers=9, insnsUnits=50, instructions=31, tries=5
        // const-string: "Timer"
        // const-string: "Encountered error while cancelling timer"
        // field-ref: com.applovin.impl.sdk.utils.m->g:java.lang.Object
        // field-ref: com.applovin.impl.sdk.utils.m->b:java.util.Timer
        // field-ref: com.applovin.impl.sdk.utils.m->b:java.util.Timer
        // field-ref: com.applovin.impl.sdk.utils.m->f:long
        // field-ref: com.applovin.impl.sdk.utils.m->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.utils.m->b:java.util.Timer
        // field-ref: com.applovin.impl.sdk.utils.m->b:java.util.Timer
        // field-ref: com.applovin.impl.sdk.utils.m->f:long
        // invoke: java.util.Timer.cancel():void
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
}
