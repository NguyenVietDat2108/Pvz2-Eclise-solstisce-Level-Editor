package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class MU {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static A00(android.graphics.Bitmap):android.graphics.Bitmap {
        // registers=9, insnsUnits=38, instructions=21, tries=0
        // type-ref: android.graphics.Matrix
        // invoke: android.graphics.Matrix.<init>():void
        // invoke: android.graphics.Matrix.setScale(float, float):void
        // invoke: android.graphics.Bitmap.getWidth():int
        // invoke: android.graphics.Matrix.postTranslate(float, float):boolean
        // invoke: android.graphics.Bitmap.getWidth():int
        // invoke: android.graphics.Bitmap.getHeight():int
        // invoke: android.graphics.Bitmap.createBitmap(android.graphics.Bitmap, int, int, int, int, android.graphics.Matrix, boolean):android.graphics.Bitmap
    }
    public static A01(com.facebook.ads.redexgen.X.MT):android.graphics.Bitmap {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Lm->A00:float
        // invoke: com.facebook.ads.redexgen.X.MT.A00(float):java.lang.String
        // invoke: android.util.Base64.decode(java.lang.String, int):byte[]
        // invoke: android.graphics.BitmapFactory.decodeByteArray(byte[], int, int):android.graphics.Bitmap
    }
    public static A02(com.facebook.ads.redexgen.X.MT):android.graphics.Bitmap {
        // registers=3, insnsUnits=21, instructions=12, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Lm->A00:float
        // invoke: com.facebook.ads.redexgen.X.MT.A00(float):java.lang.String
        // invoke: android.util.Base64.decode(java.lang.String, int):byte[]
        // invoke: android.graphics.BitmapFactory.decodeByteArray(byte[], int, int):android.graphics.Bitmap
        // invoke: com.facebook.ads.redexgen.X.MU.A00(android.graphics.Bitmap):android.graphics.Bitmap
    }
    public static A03(com.facebook.ads.redexgen.X.Xo, com.facebook.ads.redexgen.X.MT):android.graphics.drawable.Drawable {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // type-ref: android.graphics.drawable.BitmapDrawable
        // invoke: com.facebook.ads.redexgen.X.Xo.getResources():android.content.res.Resources
        // invoke: com.facebook.ads.redexgen.X.MU.A01(com.facebook.ads.redexgen.X.MT):android.graphics.Bitmap
        // invoke: android.graphics.drawable.BitmapDrawable.<init>(android.content.res.Resources, android.graphics.Bitmap):void
    }
}
