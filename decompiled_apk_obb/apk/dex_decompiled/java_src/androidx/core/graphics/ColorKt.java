package androidx.core.graphics;
// SourceFile: Color.kt from classes.dex
public final class ColorKt {
    public static final component1(long):float {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: android.graphics.Color.red(long):float
    }
    public static final component1(android.graphics.Color):float {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // const-string: "$this$component1"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.Color.getComponent(int):float
    }
    public static final component1(int):int {
        // registers=1, insnsUnits=5, instructions=3, tries=0
    }
    public static final component2(long):float {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: android.graphics.Color.green(long):float
    }
    public static final component2(android.graphics.Color):float {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // const-string: "$this$component2"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.Color.getComponent(int):float
    }
    public static final component2(int):int {
        // registers=1, insnsUnits=5, instructions=3, tries=0
    }
    public static final component3(long):float {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: android.graphics.Color.blue(long):float
    }
    public static final component3(android.graphics.Color):float {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // const-string: "$this$component3"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.Color.getComponent(int):float
    }
    public static final component3(int):int {
        // registers=1, insnsUnits=5, instructions=3, tries=0
    }
    public static final component4(long):float {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: android.graphics.Color.alpha(long):float
    }
    public static final component4(android.graphics.Color):float {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // const-string: "$this$component4"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.Color.getComponent(int):float
    }
    public static final component4(int):int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
    }
    public static final convertTo(int, android.graphics.ColorSpace$Named):long {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // const-string: "colorSpace"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.ColorSpace.get(android.graphics.ColorSpace$Named):android.graphics.ColorSpace
        // invoke: android.graphics.Color.convert(int, android.graphics.ColorSpace):long
    }
    public static final convertTo(int, android.graphics.ColorSpace):long {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // const-string: "colorSpace"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.Color.convert(int, android.graphics.ColorSpace):long
    }
    public static final convertTo(long, android.graphics.ColorSpace$Named):long {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // const-string: "colorSpace"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.ColorSpace.get(android.graphics.ColorSpace$Named):android.graphics.ColorSpace
        // invoke: android.graphics.Color.convert(long, android.graphics.ColorSpace):long
    }
    public static final convertTo(long, android.graphics.ColorSpace):long {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // const-string: "colorSpace"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.Color.convert(long, android.graphics.ColorSpace):long
    }
    public static final convertTo(android.graphics.Color, android.graphics.ColorSpace$Named):android.graphics.Color {
        // registers=3, insnsUnits=24, instructions=11, tries=0
        // const-string: "$this$convertTo"
        // const-string: "colorSpace"
        // const-string: "convert(ColorSpace.get(colorSpace))"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.ColorSpace.get(android.graphics.ColorSpace$Named):android.graphics.ColorSpace
        // invoke: android.graphics.Color.convert(android.graphics.ColorSpace):android.graphics.Color
        // invoke: kotlin.jvm.internal.Intrinsics.checkExpressionValueIsNotNull(java.lang.Object, java.lang.String):void
    }
    public static final convertTo(android.graphics.Color, android.graphics.ColorSpace):android.graphics.Color {
        // registers=3, insnsUnits=20, instructions=9, tries=0
        // const-string: "$this$convertTo"
        // const-string: "colorSpace"
        // const-string: "convert(colorSpace)"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.Color.convert(android.graphics.ColorSpace):android.graphics.Color
        // invoke: kotlin.jvm.internal.Intrinsics.checkExpressionValueIsNotNull(java.lang.Object, java.lang.String):void
    }
    public static final getAlpha(long):float {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: android.graphics.Color.alpha(long):float
    }
    public static final getAlpha(int):int {
        // registers=1, insnsUnits=5, instructions=3, tries=0
    }
    public static final getBlue(long):float {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: android.graphics.Color.blue(long):float
    }
    public static final getBlue(int):int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
    }
    public static final getColorSpace(long):android.graphics.ColorSpace {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // const-string: "Color.colorSpace(this)"
        // invoke: android.graphics.Color.colorSpace(long):android.graphics.ColorSpace
        // invoke: kotlin.jvm.internal.Intrinsics.checkExpressionValueIsNotNull(java.lang.Object, java.lang.String):void
    }
    public static final getGreen(long):float {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: android.graphics.Color.green(long):float
    }
    public static final getGreen(int):int {
        // registers=1, insnsUnits=5, instructions=3, tries=0
    }
    public static final getLuminance(int):float {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: android.graphics.Color.luminance(int):float
    }
    public static final getLuminance(long):float {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: android.graphics.Color.luminance(long):float
    }
    public static final getRed(long):float {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: android.graphics.Color.red(long):float
    }
    public static final getRed(int):int {
        // registers=1, insnsUnits=5, instructions=3, tries=0
    }
    public static final isSrgb(long):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: android.graphics.Color.isSrgb(long):boolean
    }
    public static final isWideGamut(long):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: android.graphics.Color.isWideGamut(long):boolean
    }
    public static final plus(android.graphics.Color, android.graphics.Color):android.graphics.Color {
        // registers=3, insnsUnits=20, instructions=9, tries=0
        // const-string: "$this$plus"
        // const-string: "c"
        // const-string: "ColorUtils.compositeColors(c, this)"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: androidx.core.graphics.ColorUtils.compositeColors(android.graphics.Color, android.graphics.Color):android.graphics.Color
        // invoke: kotlin.jvm.internal.Intrinsics.checkExpressionValueIsNotNull(java.lang.Object, java.lang.String):void
    }
    public static final toColor(int):android.graphics.Color {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // const-string: "Color.valueOf(this)"
        // invoke: android.graphics.Color.valueOf(int):android.graphics.Color
        // invoke: kotlin.jvm.internal.Intrinsics.checkExpressionValueIsNotNull(java.lang.Object, java.lang.String):void
    }
    public static final toColor(long):android.graphics.Color {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // const-string: "Color.valueOf(this)"
        // invoke: android.graphics.Color.valueOf(long):android.graphics.Color
        // invoke: kotlin.jvm.internal.Intrinsics.checkExpressionValueIsNotNull(java.lang.Object, java.lang.String):void
    }
    public static final toColorInt(long):int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: android.graphics.Color.toArgb(long):int
    }
    public static final toColorInt(java.lang.String):int {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // const-string: "$this$toColorInt"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.Color.parseColor(java.lang.String):int
    }
    public static final toColorLong(int):long {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: android.graphics.Color.pack(int):long
    }
}
