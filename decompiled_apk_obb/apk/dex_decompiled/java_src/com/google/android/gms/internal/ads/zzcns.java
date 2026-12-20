package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzcns {
    private static final java.util.regex.Pattern zza;
    private static final java.util.regex.Pattern zzb;

    static <clinit>():void {
        // registers=2, insnsUnits=18, instructions=10, tries=0
        // const-string: "^\\uFEFF?\\s*(\\s*<!--([^-]|(?!-->))*-->)*\\s*<!DOCTYPE(\\s)+html(|(\\s)+[^>]*)>"
        // const-string: "^\\uFEFF?\\s*(\\s*<!--([^-]|(?!-->))*-->)*?\\s*<!DOCTYPE[^>]*>"
        // field-ref: com.google.android.gms.internal.ads.zzcns->zza:java.util.regex.Pattern
        // field-ref: com.google.android.gms.internal.ads.zzcns->zzb:java.util.regex.Pattern
        // invoke: java.util.regex.Pattern.compile(java.lang.String, int):java.util.regex.Pattern
        // invoke: java.util.regex.Pattern.compile(java.lang.String, int):java.util.regex.Pattern
    }
    public static zza(java.lang.String, java.lang.String[]):java.lang.String {
        // registers=6, insnsUnits=81, instructions=40, tries=0
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzcns->zza:java.util.regex.Pattern
        // field-ref: com.google.android.gms.internal.ads.zzcns->zzb:java.util.regex.Pattern
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.util.regex.Pattern.matcher(java.lang.CharSequence):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.find():boolean
        // invoke: java.util.regex.Matcher.end():int
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.regex.Pattern.matcher(java.lang.CharSequence):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.find():boolean
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
