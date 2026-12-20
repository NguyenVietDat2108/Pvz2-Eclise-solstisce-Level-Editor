package com.google.android.datatransport.runtime.logging;
// SourceFile: Logging.java from classes.dex
public final class Logging {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static d(java.lang.String, java.lang.String):void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: com.google.android.datatransport.runtime.logging.Logging.getTag(java.lang.String):java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
    }
    public static d(java.lang.String, java.lang.String, java.lang.Object):void {
        // registers=5, insnsUnits=18, instructions=10, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.google.android.datatransport.runtime.logging.Logging.getTag(java.lang.String):java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
    }
    public static d(java.lang.String, java.lang.String, java.lang.Object, java.lang.Object):void {
        // registers=6, insnsUnits=21, instructions=12, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.google.android.datatransport.runtime.logging.Logging.getTag(java.lang.String):java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
    }
    public static d(java.lang.String, java.lang.String, java.lang.Object[]):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // invoke: com.google.android.datatransport.runtime.logging.Logging.getTag(java.lang.String):java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
    }
    public static e(java.lang.String, java.lang.String, java.lang.Throwable):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // invoke: com.google.android.datatransport.runtime.logging.Logging.getTag(java.lang.String):java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    private static getTag(java.lang.String):java.lang.String {
        // registers=3, insnsUnits=18, instructions=8, tries=0
        // const-string: "TransportRuntime."
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public static i(java.lang.String, java.lang.String):void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: com.google.android.datatransport.runtime.logging.Logging.getTag(java.lang.String):java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
    }
    public static w(java.lang.String, java.lang.String, java.lang.Object):void {
        // registers=5, insnsUnits=18, instructions=10, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.google.android.datatransport.runtime.logging.Logging.getTag(java.lang.String):java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
}
