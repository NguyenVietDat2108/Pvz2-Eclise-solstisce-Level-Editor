package com.google.android.datatransport.cct.internal;
// SourceFile: LogResponse.java from classes.dex
public abstract class LogResponse {
    private static final java.lang.String LOG_TAG;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static create(long):com.google.android.datatransport.cct.internal.LogResponse {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.datatransport.cct.internal.AutoValue_LogResponse
        // invoke: com.google.android.datatransport.cct.internal.AutoValue_LogResponse.<init>(long):void
    }
    public static fromJson(java.io.Reader):com.google.android.datatransport.cct.internal.LogResponse {
        // registers=4, insnsUnits=81, instructions=41, tries=3
        // const-string: "nextRequestWaitMillis"
        // const-string: "Response is missing nextRequestWaitMillis field."
        // type-ref: android.util.JsonReader
        // type-ref: java.io.IOException
        // field-ref: android.util.JsonToken->STRING:android.util.JsonToken
        // invoke: android.util.JsonReader.<init>(java.io.Reader):void
        // invoke: android.util.JsonReader.beginObject():void
        // invoke: android.util.JsonReader.hasNext():boolean
        // invoke: android.util.JsonReader.nextName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.util.JsonReader.peek():android.util.JsonToken
        // invoke: android.util.JsonReader.nextString():java.lang.String
        // invoke: java.lang.Long.parseLong(java.lang.String):long
        // invoke: com.google.android.datatransport.cct.internal.LogResponse.create(long):com.google.android.datatransport.cct.internal.LogResponse
        // invoke: android.util.JsonReader.close():void
        // invoke: android.util.JsonReader.nextLong():long
        // invoke: com.google.android.datatransport.cct.internal.LogResponse.create(long):com.google.android.datatransport.cct.internal.LogResponse
        // invoke: android.util.JsonReader.close():void
        // invoke: android.util.JsonReader.skipValue():void
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: android.util.JsonReader.close():void
    }
    public abstract getNextRequestWaitMillis():long {
    }
}
