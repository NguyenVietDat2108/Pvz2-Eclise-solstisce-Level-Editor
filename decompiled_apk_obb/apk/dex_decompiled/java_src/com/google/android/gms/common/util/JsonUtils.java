package com.google.android.gms.common.util;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public final class JsonUtils {
    private static final java.util.regex.Pattern zza;
    private static final java.util.regex.Pattern zzb;

    static <clinit>():void {
        // registers=1, insnsUnits=17, instructions=9, tries=0
        // const-string: "\\\\."
        // const-string: "[\\\\\"/\b\f\n\r\t]"
        // field-ref: com.google.android.gms.common.util.JsonUtils->zza:java.util.regex.Pattern
        // field-ref: com.google.android.gms.common.util.JsonUtils->zzb:java.util.regex.Pattern
        // invoke: java.util.regex.Pattern.compile(java.lang.String):java.util.regex.Pattern
        // invoke: java.util.regex.Pattern.compile(java.lang.String):java.util.regex.Pattern
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static areJsonValuesEquivalent(java.lang.Object, java.lang.Object):boolean {
        // registers=7, insnsUnits=134, instructions=74, tries=2
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.String
        // type-ref: org.json.JSONArray
        // type-ref: org.json.JSONArray
        // type-ref: org.json.JSONArray
        // type-ref: org.json.JSONArray
        // invoke: org.json.JSONObject.length():int
        // invoke: org.json.JSONObject.length():int
        // invoke: org.json.JSONObject.keys():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: org.json.JSONObject.get(java.lang.String):java.lang.Object
        // invoke: org.json.JSONObject.get(java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.common.util.JsonUtils.areJsonValuesEquivalent(java.lang.Object, java.lang.Object):boolean
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.get(int):java.lang.Object
        // invoke: org.json.JSONArray.get(int):java.lang.Object
        // invoke: com.google.android.gms.common.util.JsonUtils.areJsonValuesEquivalent(java.lang.Object, java.lang.Object):boolean
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    public static escapeString(java.lang.String):java.lang.String {
        // registers=5, insnsUnits=128, instructions=60, tries=0
        // const-string: "\\\\n"
        // const-string: "\\\\t"
        // const-string: "\\\\b"
        // const-string: "\\\\\\\\"
        // const-string: "\\\\/"
        // const-string: "\\\\\\\""
        // const-string: "\\\\r"
        // const-string: "\\\\f"
        // type-ref: java.lang.StringBuffer
        // field-ref: com.google.android.gms.common.util.JsonUtils->zzb:java.util.regex.Pattern
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.util.regex.Pattern.matcher(java.lang.CharSequence):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.find():boolean
        // invoke: java.lang.StringBuffer.<init>():void
        // invoke: java.util.regex.Matcher.group():java.lang.String
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.util.regex.Matcher.appendReplacement(java.lang.StringBuffer, java.lang.String):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.appendReplacement(java.lang.StringBuffer, java.lang.String):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.appendReplacement(java.lang.StringBuffer, java.lang.String):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.appendReplacement(java.lang.StringBuffer, java.lang.String):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.appendReplacement(java.lang.StringBuffer, java.lang.String):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.appendReplacement(java.lang.StringBuffer, java.lang.String):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.appendReplacement(java.lang.StringBuffer, java.lang.String):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.appendReplacement(java.lang.StringBuffer, java.lang.String):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.appendTail(java.lang.StringBuffer):java.lang.StringBuffer
        // invoke: java.lang.StringBuffer.toString():java.lang.String
    }
    public static unescapeString(java.lang.String):java.lang.String {
        // registers=5, insnsUnits=138, instructions=70, tries=0
        // const-string: "\t"
        // const-string: "Found an escaped character that should never be."
        // const-string: "\r"
        // const-string: "\n"
        // const-string: "\f"
        // const-string: "\b"
        // const-string: "\\\\"
        // const-string: "/"
        // const-string: "\""
        // type-ref: java.lang.StringBuffer
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.gms.common.util.JsonUtils->zza:java.util.regex.Pattern
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.android.gms.common.util.zzc.zza(java.lang.String):java.lang.String
        // invoke: java.util.regex.Pattern.matcher(java.lang.CharSequence):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.find():boolean
        // invoke: java.lang.StringBuffer.<init>():void
        // invoke: java.util.regex.Matcher.group():java.lang.String
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.util.regex.Matcher.appendReplacement(java.lang.StringBuffer, java.lang.String):java.util.regex.Matcher
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.util.regex.Matcher.appendReplacement(java.lang.StringBuffer, java.lang.String):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.appendReplacement(java.lang.StringBuffer, java.lang.String):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.appendReplacement(java.lang.StringBuffer, java.lang.String):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.appendReplacement(java.lang.StringBuffer, java.lang.String):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.appendReplacement(java.lang.StringBuffer, java.lang.String):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.appendReplacement(java.lang.StringBuffer, java.lang.String):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.appendReplacement(java.lang.StringBuffer, java.lang.String):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.appendTail(java.lang.StringBuffer):java.lang.StringBuffer
        // invoke: java.lang.StringBuffer.toString():java.lang.String
    }
}
