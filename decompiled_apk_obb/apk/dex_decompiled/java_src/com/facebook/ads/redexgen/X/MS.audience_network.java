package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class MS {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static A00(com.facebook.ads.redexgen.X.Xo, android.graphics.Bitmap, int):android.graphics.Bitmap {
        // registers=9, insnsUnits=87, instructions=41, tries=1
        // type-ref: android.renderscript.RenderScript$RSMessageHandler
        // field-ref: android.renderscript.Allocation$MipmapControl->MIPMAP_NONE:android.renderscript.Allocation$MipmapControl
        // invoke: android.renderscript.RenderScript.create(android.content.Context):android.renderscript.RenderScript
        // invoke: android.renderscript.RenderScript$RSMessageHandler.<init>():void
        // invoke: android.renderscript.RenderScript.setMessageHandler(android.renderscript.RenderScript$RSMessageHandler):void
        // invoke: android.renderscript.Allocation.createFromBitmap(android.renderscript.RenderScript, android.graphics.Bitmap, android.renderscript.Allocation$MipmapControl, int):android.renderscript.Allocation
        // invoke: android.renderscript.Allocation.getType():android.renderscript.Type
        // invoke: android.renderscript.Allocation.createTyped(android.renderscript.RenderScript, android.renderscript.Type):android.renderscript.Allocation
        // invoke: android.renderscript.Element.U8_4(android.renderscript.RenderScript):android.renderscript.Element
        // invoke: android.renderscript.ScriptIntrinsicBlur.create(android.renderscript.RenderScript, android.renderscript.Element):android.renderscript.ScriptIntrinsicBlur
        // invoke: android.renderscript.ScriptIntrinsicBlur.setInput(android.renderscript.Allocation):void
        // invoke: android.renderscript.ScriptIntrinsicBlur.setRadius(float):void
        // invoke: android.renderscript.ScriptIntrinsicBlur.forEach(android.renderscript.Allocation):void
        // invoke: android.renderscript.Allocation.copyTo(android.graphics.Bitmap):void
        // invoke: android.renderscript.RenderScript.destroy():void
        // invoke: android.renderscript.Allocation.destroy():void
        // invoke: android.renderscript.Allocation.destroy():void
        // invoke: android.renderscript.ScriptIntrinsicBlur.destroy():void
        // invoke: android.renderscript.RenderScript.destroy():void
        // invoke: android.renderscript.Allocation.destroy():void
        // invoke: android.renderscript.Allocation.destroy():void
        // invoke: android.renderscript.ScriptIntrinsicBlur.destroy():void
    }
    public static A01(com.facebook.ads.redexgen.X.Xo, android.graphics.Bitmap, int, int):android.graphics.Bitmap {
        // registers=10, insnsUnits=102, instructions=54, tries=1
        // type-ref: android.graphics.Canvas
        // type-ref: android.graphics.Paint
        // type-ref: android.graphics.PorterDuffColorFilter
        // type-ref: com.facebook.ads.redexgen.X.TZ
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.graphics.Bitmap$Config->ARGB_8888:android.graphics.Bitmap$Config
        // field-ref: android.graphics.PorterDuff$Mode->SRC_ATOP:android.graphics.PorterDuff$Mode
        // invoke: android.graphics.Bitmap.getWidth():int
        // invoke: android.graphics.Bitmap.getHeight():int
        // invoke: android.graphics.Bitmap.createBitmap(int, int, android.graphics.Bitmap$Config):android.graphics.Bitmap
        // invoke: android.graphics.Canvas.<init>(android.graphics.Bitmap):void
        // invoke: android.graphics.Canvas.scale(float, float):void
        // invoke: android.graphics.Paint.<init>():void
        // invoke: android.graphics.Paint.setFlags(int):void
        // invoke: android.graphics.PorterDuffColorFilter.<init>(int, android.graphics.PorterDuff$Mode):void
        // invoke: android.graphics.Paint.setColorFilter(android.graphics.ColorFilter):android.graphics.ColorFilter
        // invoke: android.graphics.Canvas.drawBitmap(android.graphics.Bitmap, float, float, android.graphics.Paint):void
        // invoke: com.facebook.ads.redexgen.X.MS.A00(com.facebook.ads.redexgen.X.Xo, android.graphics.Bitmap, int):android.graphics.Bitmap
        // invoke: android.graphics.Bitmap.getWidth():int
        // invoke: android.graphics.Bitmap.getHeight():int
        // invoke: android.graphics.Bitmap.createScaledBitmap(android.graphics.Bitmap, int, int, boolean):android.graphics.Bitmap
        // invoke: android.graphics.Bitmap.recycle():void
        // invoke: com.facebook.ads.redexgen.X.TZ.<init>():void
        // invoke: com.facebook.ads.redexgen.X.TZ.A02(android.graphics.Bitmap, float):android.graphics.Bitmap
    }
}
