package com.ironsource.environment;
// from classes2.dex
final class a$2 implements com.ironsource.environment.i {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public final a(java.lang.InterruptedException):void {
        // registers=4, insnsUnits=24, instructions=11, tries=0
        // const-string: "Interrupted: "
        // const-string: "ANRHandler"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.InterruptedException.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
}
