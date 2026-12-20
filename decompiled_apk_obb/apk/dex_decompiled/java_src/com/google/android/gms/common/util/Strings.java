package com.google.android.gms.common.util;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public class Strings {
    private static final java.util.regex.Pattern zza;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "\\$\\{(.*?)\\}"
        // field-ref: com.google.android.gms.common.util.Strings->zza:java.util.regex.Pattern
        // invoke: java.util.regex.Pattern.compile(java.lang.String):java.util.regex.Pattern
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static emptyToNull(java.lang.String):java.lang.String {
        // registers=2, insnsUnits=8, instructions=5, tries=0
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
    }
    public static isEmptyOrWhitespace(java.lang.String):boolean {
        // registers=1, insnsUnits=17, instructions=11, tries=0
        // invoke: java.lang.String.trim():java.lang.String
        // invoke: java.lang.String.isEmpty():boolean
    }
}
