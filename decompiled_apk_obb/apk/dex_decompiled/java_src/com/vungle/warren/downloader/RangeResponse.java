package com.vungle.warren.downloader;
// SourceFile: RangeResponse.java from classes2.dex
class RangeResponse {
    private static java.lang.String TAG;
    public final java.lang.String dimension;
    public final long rangeEnd;
    public final long rangeStart;
    public final long total;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>(java.lang.String):void {
        // registers=13, insnsUnits=140, instructions=82, tries=3
        // const-string: "\\s+"
        // const-string: "/"
        // const-string: "-"
        // field-ref: com.vungle.warren.downloader.RangeResponse->rangeStart:long
        // field-ref: com.vungle.warren.downloader.RangeResponse->rangeEnd:long
        // field-ref: com.vungle.warren.downloader.RangeResponse->total:long
        // field-ref: com.vungle.warren.downloader.RangeResponse->dimension:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.String.trim():java.lang.String
        // invoke: java.lang.String.split(java.lang.String):java.lang.String[]
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.String.split(java.lang.String):java.lang.String[]
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.String.split(java.lang.String):java.lang.String[]
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.Long.parseLong(java.lang.String):long
        // invoke: java.lang.Long.parseLong(java.lang.String):long
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.Long.parseLong(java.lang.String):long
    }
}
