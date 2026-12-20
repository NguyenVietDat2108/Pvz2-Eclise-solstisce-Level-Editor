package com.ironsource.environment;
// from classes2.dex
final class e$1 implements com.ironsource.environment.b {
    private com.ironsource.environment.e a;

    <init>(com.ironsource.environment.e):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ironsource.environment.e$1->a:com.ironsource.environment.e
        // invoke: java.lang.Object.<init>():void
    }
    public final a():void {
        // registers=9, insnsUnits=99, instructions=48, tries=0
        // const-string: ","
        // const-string: "\n"
        // const-string: " "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Thread
        // field-ref: com.ironsource.environment.e->c:java.lang.String
        // invoke: java.lang.Thread.getAllStackTraces():java.util.Map
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Thread.getStackTrace():java.lang.StackTraceElement[]
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Thread.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StackTraceElement.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Thread.getState():java.lang.Thread$State
        // invoke: java.lang.Thread$State.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public final b():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
}
