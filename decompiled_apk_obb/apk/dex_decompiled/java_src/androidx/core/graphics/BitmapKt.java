package androidx.core.graphics;
// SourceFile: Bitmap.kt from classes.dex
public final class BitmapKt {
    public static final applyCanvas(android.graphics.Bitmap, kotlin.jvm.functions.Function1):android.graphics.Bitmap {
        // registers=3, insnsUnits=19, instructions=8, tries=0
        // const-string: "$this$applyCanvas"
        // const-string: "block"
        // type-ref: android.graphics.Canvas
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.Canvas.<init>(android.graphics.Bitmap):void
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
    }
    public static final contains(android.graphics.Bitmap, android.graphics.Point):boolean {
        // registers=4, insnsUnits=38, instructions=20, tries=0
        // const-string: "$this$contains"
        // const-string: "p"
        // field-ref: android.graphics.Point->x:int
        // field-ref: android.graphics.Point->x:int
        // field-ref: android.graphics.Point->y:int
        // field-ref: android.graphics.Point->y:int
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.Bitmap.getWidth():int
        // invoke: android.graphics.Bitmap.getHeight():int
    }
    public static final contains(android.graphics.Bitmap, android.graphics.PointF):boolean {
        // registers=6, insnsUnits=48, instructions=26, tries=0
        // const-string: "$this$contains"
        // const-string: "p"
        // field-ref: android.graphics.PointF->x:float
        // field-ref: android.graphics.PointF->x:float
        // field-ref: android.graphics.PointF->y:float
        // field-ref: android.graphics.PointF->y:float
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.Bitmap.getWidth():int
        // invoke: android.graphics.Bitmap.getHeight():int
    }
    public static final createBitmap(int, int, android.graphics.Bitmap$Config):android.graphics.Bitmap {
        // registers=4, insnsUnits=15, instructions=7, tries=0
        // const-string: "config"
        // const-string: "Bitmap.createBitmap(width, height, config)"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.Bitmap.createBitmap(int, int, android.graphics.Bitmap$Config):android.graphics.Bitmap
        // invoke: kotlin.jvm.internal.Intrinsics.checkExpressionValueIsNotNull(java.lang.Object, java.lang.String):void
    }
    public static final createBitmap(int, int, android.graphics.Bitmap$Config, boolean, android.graphics.ColorSpace):android.graphics.Bitmap {
        // registers=6, insnsUnits=20, instructions=9, tries=0
        // const-string: "config"
        // const-string: "colorSpace"
        // const-string: "Bitmap.createBitmap(widt…ig, hasAlpha, colorSpace)"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.Bitmap.createBitmap(int, int, android.graphics.Bitmap$Config, boolean, android.graphics.ColorSpace):android.graphics.Bitmap
        // invoke: kotlin.jvm.internal.Intrinsics.checkExpressionValueIsNotNull(java.lang.Object, java.lang.String):void
    }
    public static createBitmap$default(int, int, android.graphics.Bitmap$Config, int, java.lang.Object):android.graphics.Bitmap {
        // registers=5, insnsUnits=21, instructions=10, tries=0
        // const-string: "config"
        // const-string: "Bitmap.createBitmap(width, height, config)"
        // field-ref: android.graphics.Bitmap$Config->ARGB_8888:android.graphics.Bitmap$Config
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.Bitmap.createBitmap(int, int, android.graphics.Bitmap$Config):android.graphics.Bitmap
        // invoke: kotlin.jvm.internal.Intrinsics.checkExpressionValueIsNotNull(java.lang.Object, java.lang.String):void
    }
    public static createBitmap$default(int, int, android.graphics.Bitmap$Config, boolean, android.graphics.ColorSpace, int, java.lang.Object):android.graphics.Bitmap {
        // registers=7, insnsUnits=46, instructions=22, tries=0
        // const-string: "ColorSpace.get(ColorSpace.Named.SRGB)"
        // const-string: "config"
        // const-string: "colorSpace"
        // const-string: "Bitmap.createBitmap(widt…ig, hasAlpha, colorSpace)"
        // field-ref: android.graphics.Bitmap$Config->ARGB_8888:android.graphics.Bitmap$Config
        // field-ref: android.graphics.ColorSpace$Named->SRGB:android.graphics.ColorSpace$Named
        // invoke: android.graphics.ColorSpace.get(android.graphics.ColorSpace$Named):android.graphics.ColorSpace
        // invoke: kotlin.jvm.internal.Intrinsics.checkExpressionValueIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.Bitmap.createBitmap(int, int, android.graphics.Bitmap$Config, boolean, android.graphics.ColorSpace):android.graphics.Bitmap
        // invoke: kotlin.jvm.internal.Intrinsics.checkExpressionValueIsNotNull(java.lang.Object, java.lang.String):void
    }
    public static final get(android.graphics.Bitmap, int, int):int {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // const-string: "$this$get"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.Bitmap.getPixel(int, int):int
    }
    public static final scale(android.graphics.Bitmap, int, int, boolean):android.graphics.Bitmap {
        // registers=5, insnsUnits=15, instructions=7, tries=0
        // const-string: "$this$scale"
        // const-string: "Bitmap.createScaledBitma…s, width, height, filter)"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.Bitmap.createScaledBitmap(android.graphics.Bitmap, int, int, boolean):android.graphics.Bitmap
        // invoke: kotlin.jvm.internal.Intrinsics.checkExpressionValueIsNotNull(java.lang.Object, java.lang.String):void
    }
    public static scale$default(android.graphics.Bitmap, int, int, boolean, int, java.lang.Object):android.graphics.Bitmap {
        // registers=6, insnsUnits=20, instructions=10, tries=0
        // const-string: "$this$scale"
        // const-string: "Bitmap.createScaledBitma…s, width, height, filter)"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.Bitmap.createScaledBitmap(android.graphics.Bitmap, int, int, boolean):android.graphics.Bitmap
        // invoke: kotlin.jvm.internal.Intrinsics.checkExpressionValueIsNotNull(java.lang.Object, java.lang.String):void
    }
    public static final set(android.graphics.Bitmap, int, int, int):void {
        // registers=5, insnsUnits=9, instructions=4, tries=0
        // const-string: "$this$set"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.Bitmap.setPixel(int, int, int):void
    }
}
