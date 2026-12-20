package com.adcolony.sdk;
// SourceFile: SourceFile from classes.dex
class a0 {
    static final java.text.SimpleDateFormat e;
    static final java.lang.String f;
    static final java.lang.String g;
    private java.util.Date a;
    private int b;
    protected java.lang.String c;
    private com.adcolony.sdk.w d;

    static <clinit>():void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // const-string: "yyyyMMdd'T'HHmmss.SSSZ"
        // type-ref: java.text.SimpleDateFormat
        // field-ref: java.util.Locale->US:java.util.Locale
        // field-ref: com.adcolony.sdk.a0->e:java.text.SimpleDateFormat
        // invoke: java.text.SimpleDateFormat.<init>(java.lang.String, java.util.Locale):void
    }
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static a(com.adcolony.sdk.a0, int):int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.a0->b:int
    }
    static a(com.adcolony.sdk.a0, com.adcolony.sdk.w):com.adcolony.sdk.w {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.a0->d:com.adcolony.sdk.w
    }
    static a(com.adcolony.sdk.a0):java.util.Date {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.a0->a:java.util.Date
    }
    static a(com.adcolony.sdk.a0, java.util.Date):java.util.Date {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.a0->a:java.util.Date
    }
    a():com.adcolony.sdk.w {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.a0->d:com.adcolony.sdk.w
    }
    a(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.a0->b:int
    }
    a(com.adcolony.sdk.w):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.a0->d:com.adcolony.sdk.w
    }
    b():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.a0->b:int
    }
    c():java.lang.String {
        // registers=3, insnsUnits=34, instructions=22, tries=0
        // const-string: "UNKNOWN LOG LEVEL"
        // const-string: "Debug"
        // const-string: "Info"
        // const-string: "Warn"
        // const-string: "Error"
        // const-string: "Fatal"
        // field-ref: com.adcolony.sdk.a0->b:int
    }
    d():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.a0->c:java.lang.String
    }
    e():java.lang.String {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.adcolony.sdk.a0->e:java.text.SimpleDateFormat
        // field-ref: com.adcolony.sdk.a0->a:java.util.Date
        // invoke: java.text.SimpleDateFormat.format(java.util.Date):java.lang.String
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=57, instructions=25, tries=0
        // const-string: " "
        // const-string: "/"
        // const-string: ": "
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.adcolony.sdk.a0.e():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.adcolony.sdk.a0.c():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.adcolony.sdk.a0.a():com.adcolony.sdk.w
        // invoke: com.adcolony.sdk.w.a():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.adcolony.sdk.a0.d():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
