package com.ironsource.environment;
// from classes2.dex
public final class d implements java.lang.Thread$UncaughtExceptionHandler {
    private java.lang.Thread$UncaughtExceptionHandler a;

    <init>(java.lang.Thread$UncaughtExceptionHandler):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ironsource.environment.d->a:java.lang.Thread$UncaughtExceptionHandler
        // invoke: java.lang.Object.<init>():void
    }
    public final uncaughtException(java.lang.Thread, java.lang.Throwable):void {
        // registers=13, insnsUnits=211, instructions=101, tries=0
        // const-string: ";"
        // const-string: "--CAUSE"
        // const-string: "Crash"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.environment.c
        // type-ref: java.lang.StringBuilder
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.ironsource.environment.e->b:java.lang.String
        // field-ref: com.ironsource.environment.e->b:java.lang.String
        // field-ref: com.ironsource.environment.d->a:java.lang.Thread$UncaughtExceptionHandler
        // invoke: java.lang.Throwable.getStackTrace():java.lang.StackTraceElement[]
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.Throwable.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.System.lineSeparator():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StackTraceElement.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.System.lineSeparator():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StackTraceElement.toString():java.lang.String
        // invoke: com.ironsource.environment.e.a():com.ironsource.environment.e
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: java.lang.Throwable.getCause():java.lang.Throwable
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.System.lineSeparator():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Throwable.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.System.lineSeparator():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Throwable.getStackTrace():java.lang.StackTraceElement[]
        // invoke: java.lang.StackTraceElement.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.System.lineSeparator():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StackTraceElement.toString():java.lang.String
        // invoke: com.ironsource.environment.e.a():com.ironsource.environment.e
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.environment.c.<init>(java.lang.String, java.lang.String, java.lang.String):void
        // invoke: com.ironsource.environment.c.d():void
        // invoke: java.lang.Thread$UncaughtExceptionHandler.uncaughtException(java.lang.Thread, java.lang.Throwable):void
    }
}
