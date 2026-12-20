package com.google.android.gms.common.util;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public class HttpUtils {
    private static final java.util.regex.Pattern zza;
    private static final java.util.regex.Pattern zzb;
    private static final java.util.regex.Pattern zzc;

    static <clinit>():void {
        // registers=1, insnsUnits=25, instructions=13, tries=0
        // const-string: "^(25[0-5]|2[0-4]\\d|[0-1]?\\d?\\d)(\\.(25[0-5]|2[0-4]\\d|[0-1]?\\d?\\d)){3}$"
        // const-string: "^(?:[0-9a-fA-F]{1,4}:){7}[0-9a-fA-F]{1,4}$"
        // const-string: "^((?:[0-9A-Fa-f]{1,4}(?::[0-9A-Fa-f]{1,4})*)?)::((?:[0-9A-Fa-f]{1,4}(?::[0-9A-Fa-f]{1,4})*)?)$"
        // field-ref: com.google.android.gms.common.util.HttpUtils->zza:java.util.regex.Pattern
        // field-ref: com.google.android.gms.common.util.HttpUtils->zzb:java.util.regex.Pattern
        // field-ref: com.google.android.gms.common.util.HttpUtils->zzc:java.util.regex.Pattern
        // invoke: java.util.regex.Pattern.compile(java.lang.String):java.util.regex.Pattern
        // invoke: java.util.regex.Pattern.compile(java.lang.String):java.util.regex.Pattern
        // invoke: java.util.regex.Pattern.compile(java.lang.String):java.util.regex.Pattern
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static parse(java.net.URI, java.lang.String):java.util.Map {
        // registers=7, insnsUnits=84, instructions=44, tries=0
        // const-string: "&"
        // const-string: "="
        // const-string: "bad parameter"
        // type-ref: java.util.HashMap
        // type-ref: java.util.Scanner
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.util.Collections.emptyMap():java.util.Map
        // invoke: java.net.URI.getRawQuery():java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Scanner.<init>(java.lang.String):void
        // invoke: java.util.Scanner.useDelimiter(java.lang.String):java.util.Scanner
        // invoke: java.util.Scanner.hasNext():boolean
        // invoke: java.util.Scanner.next():java.lang.String
        // invoke: java.lang.String.split(java.lang.String):java.lang.String[]
        // invoke: com.google.android.gms.common.util.HttpUtils.zza(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.google.android.gms.common.util.HttpUtils.zza(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private static zza(java.lang.String, java.lang.String):java.lang.String {
        // registers=2, insnsUnits=16, instructions=9, tries=1
        // const-string: "ISO-8859-1"
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.net.URLDecoder.decode(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.Throwable):void
    }
}
