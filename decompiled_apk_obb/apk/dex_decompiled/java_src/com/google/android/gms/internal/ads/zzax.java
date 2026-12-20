package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzax {
    private static final java.util.regex.Pattern zza;
    private static final java.util.regex.Pattern zzb;

    static <clinit>():void {
        // registers=1, insnsUnits=17, instructions=9, tries=0
        // const-string: "bytes (\\d+)-(\\d+)/(?:\\d+|\\*)"
        // const-string: "bytes (?:(?:\\d+-\\d+)|\\*)/(\\d+)"
        // field-ref: com.google.android.gms.internal.ads.zzax->zza:java.util.regex.Pattern
        // field-ref: com.google.android.gms.internal.ads.zzax->zzb:java.util.regex.Pattern
        // invoke: java.util.regex.Pattern.compile(java.lang.String):java.util.regex.Pattern
        // invoke: java.util.regex.Pattern.compile(java.lang.String):java.util.regex.Pattern
    }
    public static zza(java.lang.String):long {
        // registers=4, insnsUnits=35, instructions=19, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzax->zzb:java.util.regex.Pattern
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.util.regex.Pattern.matcher(java.lang.CharSequence):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.matches():boolean
        // invoke: java.util.regex.Matcher.group(int):java.lang.String
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: java.lang.Long.parseLong(java.lang.String):long
    }
    public static zzb(java.lang.String, java.lang.String):long {
        // registers=11, insnsUnits=198, instructions=95, tries=4
        // const-string: "HttpUtil"
        // const-string: "]"
        // const-string: "Unexpected Content-Length ["
        // const-string: "Inconsistent headers ["
        // const-string: "] ["
        // const-string: "Unexpected Content-Range ["
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzax->zza:java.util.regex.Pattern
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.Long.parseLong(java.lang.String):long
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.util.regex.Pattern.matcher(java.lang.CharSequence):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.matches():boolean
        // invoke: java.util.regex.Matcher.group(int):java.lang.String
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: java.lang.Long.parseLong(java.lang.String):long
        // invoke: java.util.regex.Matcher.group(int):java.lang.String
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: java.lang.Long.parseLong(java.lang.String):long
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: java.lang.Math.max(long, long):long
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
}
