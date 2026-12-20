package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class 8e extends android.database.sqlite.SQLiteOpenHelper {
    public static byte[] A01;
    public static java.lang.String[] A02;
    public static final java.lang.String A03;
    public final com.facebook.ads.redexgen.X.8d A00;

    public static <clinit>():void {
        // registers=3, insnsUnits=58, instructions=33, tries=0
        // const-string: "JShIJu3JRfHt43ypO9GqFaXtQU"
        // const-string: "Uet3LTw8rLJmru1DFWkYPrIPq9yjzQ4"
        // const-string: "LBYTyoU1fD8w8O4ue"
        // const-string: "ZxNu1nQjo2XkCjw5ERk40jWGoeLjYM9V"
        // const-string: "VhJY3C97J7J84q76u4hEYHgB0g"
        // const-string: "Ro8Wdk2EPx5GRn22XYsr1QjtSyjSX"
        // const-string: "SdOPztDY16h0BPmxgfN82QFEWJhjV"
        // const-string: "9YM807W9r6X84VXv6l9L7RtBJQk8UQ"
        // type-ref: java.lang.String[]
        // type-ref: com.facebook.ads.redexgen.X.8e
        // field-ref: com.facebook.ads.redexgen.X.8e->A02:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.8e->A03:java.lang.String
        // invoke: com.facebook.ads.redexgen.X.8e.A02():void
        // invoke: java.lang.Class.getSimpleName():java.lang.String
    }
    public <init>(com.facebook.ads.redexgen.X.Xn, com.facebook.ads.redexgen.X.8d):void {
        // registers=6, insnsUnits=30, instructions=16, tries=0
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.facebook.ads.redexgen.X.8e->A00:com.facebook.ads.redexgen.X.8d
        // invoke: com.facebook.ads.redexgen.X.8e.A01(com.facebook.ads.redexgen.X.Xn):java.lang.String
        // invoke: android.database.sqlite.SQLiteOpenHelper.<init>(android.content.Context, java.lang.String, android.database.sqlite.SQLiteDatabase$CursorFactory, int):void
        // invoke: com.facebook.ads.redexgen.X.8e.A00(int, int, int):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.8e->A01:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01(com.facebook.ads.redexgen.X.Xn):java.lang.String {
        // registers=9, insnsUnits=86, instructions=45, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // field-ref: java.util.Locale->US:java.util.Locale
        // field-ref: java.util.Locale->US:java.util.Locale
        // invoke: com.facebook.ads.redexgen.X.8e.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.8e.A00(int, int, int):java.lang.String
        // invoke: java.lang.String.format(java.util.Locale, java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.JQ.A1m(android.content.Context):boolean
        // invoke: com.facebook.ads.redexgen.X.Xn.getPackageName():java.lang.String
        // invoke: com.facebook.ads.internal.util.process.ProcessUtils.getProcessName(android.content.Context):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.String.format(java.util.Locale, java.lang.String, java.lang.Object[]):java.lang.String
    }
    public static A02():void {
        // registers=1, insnsUnits=81, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.8e->A01:byte[]
    }
    public final onCreate(android.database.sqlite.SQLiteDatabase):void {
        // registers=6, insnsUnits=19, instructions=11, tries=0
        // field-ref: com.facebook.ads.redexgen.X.8e->A00:com.facebook.ads.redexgen.X.8d
        // invoke: com.facebook.ads.redexgen.X.8d.A0M():com.facebook.ads.redexgen.X.8h[]
        // invoke: com.facebook.ads.redexgen.X.8h.A07(android.database.sqlite.SQLiteDatabase):void
    }
    public final onDowngrade(android.database.sqlite.SQLiteDatabase, int, int):void {
        // registers=8, insnsUnits=22, instructions=12, tries=0
        // field-ref: com.facebook.ads.redexgen.X.8e->A00:com.facebook.ads.redexgen.X.8d
        // invoke: com.facebook.ads.redexgen.X.8d.A0M():com.facebook.ads.redexgen.X.8h[]
        // invoke: com.facebook.ads.redexgen.X.8h.A08(android.database.sqlite.SQLiteDatabase):void
        // invoke: com.facebook.ads.redexgen.X.8h.A07(android.database.sqlite.SQLiteDatabase):void
    }
    public final onOpen(android.database.sqlite.SQLiteDatabase):void {
        // registers=5, insnsUnits=23, instructions=11, tries=0
        // invoke: android.database.sqlite.SQLiteOpenHelper.onOpen(android.database.sqlite.SQLiteDatabase):void
        // invoke: android.database.sqlite.SQLiteDatabase.isReadOnly():boolean
        // invoke: com.facebook.ads.redexgen.X.8e.A00(int, int, int):java.lang.String
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
    }
    public final onUpgrade(android.database.sqlite.SQLiteDatabase, int, int):void {
        // registers=9, insnsUnits=111, instructions=56, tries=0
        // const-string: "Uy0CZyDaBZXeJSQ63Y80hAJR5wsAelR7"
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.facebook.ads.redexgen.X.8e->A02:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.8e->A02:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.Xm->A02:com.facebook.ads.redexgen.X.8b
        // field-ref: com.facebook.ads.redexgen.X.8b->A01:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.8b->A02:java.lang.String
        // invoke: com.facebook.ads.redexgen.X.8e.A00(int, int, int):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.8e.A00(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.facebook.ads.redexgen.X.8e.A00(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.facebook.ads.redexgen.X.8e.A00(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
    }
}
