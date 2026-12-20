package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class 7Y {
    public static byte[] A00;

    public static <clinit>():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.7Y.A04():void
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
        // invoke: com.facebook.ads.redexgen.X.7Y.A00(android.graphics.BitmapFactory$Options, int, int):int
        // invoke: android.graphics.BitmapFactory.decodeStream(java.io.InputStream, android.graphics.Rect, android.graphics.BitmapFactory$Options):android.graphics.Bitmap
        // invoke: android.graphics.BitmapFactory.decodeStream(java.io.InputStream):android.graphics.Bitmap
    }
    public static A02(java.lang.String, int, int, com.facebook.ads.redexgen.X.8U):android.graphics.Bitmap {
        // registers=6, insnsUnits=50, instructions=27, tries=1
        // type-ref: android.graphics.BitmapFactory$Options
        // type-ref: com.facebook.ads.redexgen.X.90
        // field-ref: android.graphics.BitmapFactory$Options->inJustDecodeBounds:boolean
        // field-ref: android.graphics.BitmapFactory$Options->inSampleSize:int
        // field-ref: android.graphics.BitmapFactory$Options->inJustDecodeBounds:boolean
        // field-ref: com.facebook.ads.redexgen.X.8z->A1W:int
        // invoke: android.graphics.BitmapFactory$Options.<init>():void
        // invoke: android.graphics.BitmapFactory.decodeFile(java.lang.String, android.graphics.BitmapFactory$Options):android.graphics.Bitmap
        // invoke: com.facebook.ads.redexgen.X.7Y.A00(android.graphics.BitmapFactory$Options, int, int):int
        // invoke: android.graphics.BitmapFactory.decodeFile(java.lang.String, android.graphics.BitmapFactory$Options):android.graphics.Bitmap
        // invoke: com.facebook.ads.redexgen.X.8U.A06():com.facebook.ads.redexgen.X.8y
        // invoke: com.facebook.ads.redexgen.X.90.<init>(java.lang.Throwable):void
        // invoke: com.facebook.ads.redexgen.X.7Y.A03(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.8y.A8y(java.lang.String, int, com.facebook.ads.redexgen.X.90):void
    }
    public static A03(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.7Y->A00:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A04():void {
        // registers=1, insnsUnits=17, instructions=6, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.7Y->A00:byte[]
    }
}
