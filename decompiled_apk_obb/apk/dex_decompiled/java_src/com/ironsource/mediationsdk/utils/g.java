package com.ironsource.mediationsdk.utils;
// from classes2.dex
public final class g {
    private static final com.ironsource.mediationsdk.utils.g d;
    private java.lang.String a;
    private java.lang.String b;
    private java.lang.String c;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.ironsource.mediationsdk.utils.g
        // field-ref: com.ironsource.mediationsdk.utils.g->d:com.ironsource.mediationsdk.utils.g
        // invoke: com.ironsource.mediationsdk.utils.g.<init>():void
    }
    public <init>():void {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // const-string: ""
        // field-ref: com.ironsource.mediationsdk.utils.g->a:java.lang.String
        // field-ref: com.ironsource.mediationsdk.utils.g->b:java.lang.String
        // field-ref: com.ironsource.mediationsdk.utils.g->c:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public static a():com.ironsource.mediationsdk.utils.g {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.utils.g->d:com.ironsource.mediationsdk.utils.g
    }
    public final b():java.lang.String {
        // registers=2, insnsUnits=15, instructions=8, tries=0
        // const-string: "C38FB23A402222A0C17D34A92F971D1F"
        // field-ref: com.ironsource.mediationsdk.utils.g->a:java.lang.String
        // field-ref: com.ironsource.mediationsdk.utils.g->a:java.lang.String
        // field-ref: com.ironsource.mediationsdk.utils.g->a:java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
    }
    public final c():java.lang.String {
        // registers=6, insnsUnits=57, instructions=32, tries=1
        // const-string: "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789!#$%&'()*+,-./:;<=>?@[\\]^_`{|}~"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.Random
        // field-ref: com.ironsource.mediationsdk.utils.g->b:java.lang.String
        // field-ref: com.ironsource.mediationsdk.utils.g->b:java.lang.String
        // field-ref: com.ironsource.mediationsdk.utils.g->b:java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.util.Random.<init>():void
        // invoke: java.util.Random.nextInt(int):int
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public final d():java.lang.String {
        // registers=4, insnsUnits=54, instructions=27, tries=1
        // const-string: "MIGfMA0GCSqGSIb3DQEBAQUAA4GNADCBiQKBgQDaUZaiASqhU4+s3JiQaIzVYtC+rZiPX2K+ZRg4C21kBZDNQM5+SEkp5GT5a9W/IR2oz6Q/ucifXcc7QEo5Xl5GX1BAhFI+8KaxPmn5Km5zFdH0aCvrrpDYQpH239Q+2uuUC79G5MpfSIw0zixU4VkF0WbVdHDpgQDds39cPl6cTwIDAQAB"
        // const-string: "Session key encryption exception: "
        // type-ref: java.lang.StringBuilder
        // type-ref: org.json.JSONException
        // field-ref: com.ironsource.mediationsdk.utils.g->c:java.lang.String
        // field-ref: com.ironsource.mediationsdk.utils.g->c:java.lang.String
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.utils.g->c:java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.mediationsdk.utils.g.c():java.lang.String
        // invoke: com.ironsource.environment.a$1.a(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.Exception.getLocalizedMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: org.json.JSONException.<init>(java.lang.String):void
    }
}
