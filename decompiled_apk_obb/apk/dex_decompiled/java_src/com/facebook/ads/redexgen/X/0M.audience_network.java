package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class 0M {
    public static byte[] A00;

    public static <clinit>():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.0M.A06():void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static A00(android.graphics.BitmapFactory$Options, int, int):int {
        // registers=6, insnsUnits=25, instructions=14, tries=0
        // field-ref: android.graphics.BitmapFactory$Options->outHeight:int
        // field-ref: android.graphics.BitmapFactory$Options->outWidth:int
    }
    public static A01(java.io.InputStream, int, int):android.graphics.Bitmap {
        // registers=7, insnsUnits=61, instructions=31, tries=0
        // type-ref: com.facebook.ads.redexgen.X.0N
        // type-ref: android.graphics.BitmapFactory$Options
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.graphics.BitmapFactory$Options->inJustDecodeBounds:boolean
        // field-ref: android.graphics.BitmapFactory$Options->inSampleSize:int
        // field-ref: android.graphics.BitmapFactory$Options->inJustDecodeBounds:boolean
        // invoke: android.graphics.BitmapFactory.decodeStream(java.io.InputStream):android.graphics.Bitmap
        // invoke: com.facebook.ads.redexgen.X.0N.<init>(java.io.InputStream):void
        // invoke: com.facebook.ads.redexgen.X.0N.mark(int):void
        // invoke: android.graphics.BitmapFactory$Options.<init>():void
        // invoke: android.graphics.BitmapFactory.decodeStream(java.io.InputStream, android.graphics.Rect, android.graphics.BitmapFactory$Options):android.graphics.Bitmap
        // invoke: com.facebook.ads.redexgen.X.0N.reset():void
        // invoke: com.facebook.ads.redexgen.X.0N.A00():boolean
        // invoke: com.facebook.ads.redexgen.X.0M.A00(android.graphics.BitmapFactory$Options, int, int):int
        // invoke: android.graphics.BitmapFactory.decodeStream(java.io.InputStream, android.graphics.Rect, android.graphics.BitmapFactory$Options):android.graphics.Bitmap
        // invoke: android.graphics.BitmapFactory.decodeStream(java.io.InputStream):android.graphics.Bitmap
    }
    public static A02(java.lang.String, int, int):android.graphics.Bitmap {
        // registers=5, insnsUnits=25, instructions=13, tries=0
        // type-ref: android.graphics.BitmapFactory$Options
        // field-ref: android.graphics.BitmapFactory$Options->inJustDecodeBounds:boolean
        // field-ref: android.graphics.BitmapFactory$Options->inSampleSize:int
        // field-ref: android.graphics.BitmapFactory$Options->inJustDecodeBounds:boolean
        // invoke: android.graphics.BitmapFactory$Options.<init>():void
        // invoke: android.graphics.BitmapFactory.decodeFile(java.lang.String, android.graphics.BitmapFactory$Options):android.graphics.Bitmap
        // invoke: com.facebook.ads.redexgen.X.0M.A00(android.graphics.BitmapFactory$Options, int, int):int
        // invoke: android.graphics.BitmapFactory.decodeFile(java.lang.String, android.graphics.BitmapFactory$Options):android.graphics.Bitmap
    }
    public static A03(java.lang.String, int, int, boolean):android.graphics.Bitmap {
        // registers=7, insnsUnits=47, instructions=24, tries=3
        // type-ref: java.io.File
        // type-ref: java.io.FileInputStream
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.FileInputStream.<init>(java.io.File):void
        // invoke: com.facebook.ads.redexgen.X.0M.A01(java.io.InputStream, int, int):android.graphics.Bitmap
        // invoke: com.facebook.ads.redexgen.X.0M.A07(java.io.Closeable):void
        // invoke: com.facebook.ads.redexgen.X.0M.A02(java.lang.String, int, int):android.graphics.Bitmap
        // invoke: com.facebook.ads.redexgen.X.0M.A07(java.io.Closeable):void
        // invoke: android.graphics.BitmapFactory.decodeStream(java.io.InputStream):android.graphics.Bitmap
        // invoke: com.facebook.ads.redexgen.X.0M.A07(java.io.Closeable):void
        // invoke: com.facebook.ads.redexgen.X.0M.A07(java.io.Closeable):void
    }
    public static A04(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.0M->A00:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A05(java.io.File):java.lang.String {
        // registers=5, insnsUnits=32, instructions=17, tries=0
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.0M.A04(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public static A06():void {
        // registers=1, insnsUnits=18, instructions=6, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.0M->A00:byte[]
    }
    public static A07(java.io.Closeable):void {
        // registers=1, insnsUnits=7, instructions=4, tries=1
        // invoke: java.io.Closeable.close():void
    }
}
