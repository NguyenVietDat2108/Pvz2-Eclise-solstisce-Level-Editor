package com.google.android.gms.common.util;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public final class zzc {
    private static final java.util.regex.Pattern zza;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "\\\\u[0-9a-fA-F]{4}"
        // field-ref: com.google.android.gms.common.util.zzc->zza:java.util.regex.Pattern
        // invoke: java.util.regex.Pattern.compile(java.lang.String):java.util.regex.Pattern
    }
    public static zza(java.lang.String):java.lang.String {
        // registers=5, insnsUnits=65, instructions=33, tries=0
        // type-ref: java.lang.StringBuffer
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.common.util.zzc->zza:java.util.regex.Pattern
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.util.regex.Pattern.matcher(java.lang.CharSequence):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.find():boolean
        // invoke: java.lang.StringBuffer.<init>():void
        // invoke: java.util.regex.Matcher.group():java.lang.String
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: java.lang.Integer.parseInt(java.lang.String, int):int
        // invoke: java.lang.Character.toChars(int):char[]
        // invoke: java.lang.String.<init>(char[]):void
        // invoke: java.util.regex.Matcher.appendReplacement(java.lang.StringBuffer, java.lang.String):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.appendTail(java.lang.StringBuffer):java.lang.StringBuffer
        // invoke: java.lang.StringBuffer.toString():java.lang.String
    }
}
