package com.google.android.gms.auth;
// from classes.dex
public final class CookieUtil {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getCookieUrl(java.lang.String, java.lang.Boolean):java.lang.String {
        // registers=4, insnsUnits=54, instructions=26, tries=0
        // const-string: "https"
        // const-string: "http"
        // const-string: "://"
        // type-ref: java.lang.StringBuilder
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.auth.CookieUtil.zza(java.lang.Boolean):boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public static getCookieValue(java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.Boolean, java.lang.Boolean, java.lang.Long):java.lang.String {
        // registers=8, insnsUnits=94, instructions=42, tries=0
        // const-string: ";HttpOnly"
        // const-string: ";Secure"
        // const-string: ";Domain="
        // const-string: ";Path="
        // const-string: ";Max-Age="
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.android.gms.auth.CookieUtil.zza(java.lang.Boolean):boolean
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.android.gms.auth.CookieUtil.zza(java.lang.Boolean):boolean
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Long.longValue():long
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    private static zza(java.lang.Boolean):boolean {
        // registers=1, insnsUnits=12, instructions=8, tries=0
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
}
