package androidx.core.graphics.drawable;
// SourceFile: Drawable.kt from classes.dex
public final class DrawableKt {
    public static final toBitmap(android.graphics.drawable.Drawable, int, int, android.graphics.Bitmap$Config):android.graphics.Bitmap {
        // registers=10, insnsUnits=106, instructions=52, tries=0
        // const-string: "$this$toBitmap"
        // const-string: "bitmap"
        // const-string: "Bitmap.createScaledBitma…map, width, height, true)"
        // type-ref: android.graphics.drawable.BitmapDrawable
        // type-ref: android.graphics.drawable.BitmapDrawable
        // type-ref: android.graphics.drawable.BitmapDrawable
        // type-ref: android.graphics.Canvas
        // field-ref: android.graphics.Rect->left:int
        // field-ref: android.graphics.Rect->top:int
        // field-ref: android.graphics.Rect->right:int
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: android.graphics.Bitmap$Config->ARGB_8888:android.graphics.Bitmap$Config
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.drawable.BitmapDrawable.getBitmap():android.graphics.Bitmap
        // invoke: kotlin.jvm.internal.Intrinsics.checkExpressionValueIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.Bitmap.getConfig():android.graphics.Bitmap$Config
        // invoke: android.graphics.drawable.BitmapDrawable.getIntrinsicWidth():int
        // invoke: android.graphics.drawable.BitmapDrawable.getIntrinsicHeight():int
        // invoke: android.graphics.drawable.BitmapDrawable.getBitmap():android.graphics.Bitmap
        // invoke: kotlin.jvm.internal.Intrinsics.checkExpressionValueIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.drawable.BitmapDrawable.getBitmap():android.graphics.Bitmap
        // invoke: android.graphics.Bitmap.createScaledBitmap(android.graphics.Bitmap, int, int, boolean):android.graphics.Bitmap
        // invoke: kotlin.jvm.internal.Intrinsics.checkExpressionValueIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.drawable.Drawable.getBounds():android.graphics.Rect
        // invoke: android.graphics.Bitmap.createBitmap(int, int, android.graphics.Bitmap$Config):android.graphics.Bitmap
        // invoke: android.graphics.drawable.Drawable.setBounds(int, int, int, int):void
        // invoke: android.graphics.Canvas.<init>(android.graphics.Bitmap):void
        // invoke: android.graphics.drawable.Drawable.draw(android.graphics.Canvas):void
        // invoke: android.graphics.drawable.Drawable.setBounds(int, int, int, int):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkExpressionValueIsNotNull(java.lang.Object, java.lang.String):void
    }
    public static toBitmap$default(android.graphics.drawable.Drawable, int, int, android.graphics.Bitmap$Config, int, java.lang.Object):android.graphics.Bitmap {
        // registers=6, insnsUnits=28, instructions=15, tries=0
        // type-ref: android.graphics.Bitmap$Config
        // invoke: android.graphics.drawable.Drawable.getIntrinsicWidth():int
        // invoke: android.graphics.drawable.Drawable.getIntrinsicHeight():int
        // invoke: androidx.core.graphics.drawable.DrawableKt.toBitmap(android.graphics.drawable.Drawable, int, int, android.graphics.Bitmap$Config):android.graphics.Bitmap
    }
    public static final updateBounds(android.graphics.drawable.Drawable, int, int, int, int):void {
        // registers=6, insnsUnits=9, instructions=4, tries=0
        // const-string: "$this$updateBounds"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.drawable.Drawable.setBounds(int, int, int, int):void
    }
    public static updateBounds$default(android.graphics.drawable.Drawable, int, int, int, int, int, java.lang.Object):void {
        // registers=7, insnsUnits=44, instructions=22, tries=0
        // field-ref: android.graphics.Rect->left:int
        // field-ref: android.graphics.Rect->top:int
        // field-ref: android.graphics.Rect->right:int
        // field-ref: android.graphics.Rect->bottom:int
        // invoke: android.graphics.drawable.Drawable.getBounds():android.graphics.Rect
        // invoke: android.graphics.drawable.Drawable.getBounds():android.graphics.Rect
        // invoke: android.graphics.drawable.Drawable.getBounds():android.graphics.Rect
        // invoke: android.graphics.drawable.Drawable.getBounds():android.graphics.Rect
        // invoke: androidx.core.graphics.drawable.DrawableKt.updateBounds(android.graphics.drawable.Drawable, int, int, int, int):void
    }
}
