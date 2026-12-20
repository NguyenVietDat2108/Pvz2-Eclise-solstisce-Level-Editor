package androidx.core.content.res;
// SourceFile: TypedArray.kt from classes.dex
public final class TypedArrayKt {
    private static final checkAttribute(android.content.res.TypedArray, int):void {
        // registers=2, insnsUnits=17, instructions=9, tries=0
        // const-string: "Attribute not defined in set."
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // invoke: android.content.res.TypedArray.hasValue(int):boolean
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static final getBooleanOrThrow(android.content.res.TypedArray, int):boolean {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // const-string: "$this$getBooleanOrThrow"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: androidx.core.content.res.TypedArrayKt.checkAttribute(android.content.res.TypedArray, int):void
        // invoke: android.content.res.TypedArray.getBoolean(int, boolean):boolean
    }
    public static final getColorOrThrow(android.content.res.TypedArray, int):int {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // const-string: "$this$getColorOrThrow"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: androidx.core.content.res.TypedArrayKt.checkAttribute(android.content.res.TypedArray, int):void
        // invoke: android.content.res.TypedArray.getColor(int, int):int
    }
    public static final getColorStateListOrThrow(android.content.res.TypedArray, int):android.content.res.ColorStateList {
        // registers=3, insnsUnits=29, instructions=14, tries=0
        // const-string: "$this$getColorStateListOrThrow"
        // const-string: "Attribute value was not a color or color state list."
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: androidx.core.content.res.TypedArrayKt.checkAttribute(android.content.res.TypedArray, int):void
        // invoke: android.content.res.TypedArray.getColorStateList(int):android.content.res.ColorStateList
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public static final getDimensionOrThrow(android.content.res.TypedArray, int):float {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // const-string: "$this$getDimensionOrThrow"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: androidx.core.content.res.TypedArrayKt.checkAttribute(android.content.res.TypedArray, int):void
        // invoke: android.content.res.TypedArray.getDimension(int, float):float
    }
    public static final getDimensionPixelOffsetOrThrow(android.content.res.TypedArray, int):int {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // const-string: "$this$getDimensionPixelOffsetOrThrow"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: androidx.core.content.res.TypedArrayKt.checkAttribute(android.content.res.TypedArray, int):void
        // invoke: android.content.res.TypedArray.getDimensionPixelOffset(int, int):int
    }
    public static final getDimensionPixelSizeOrThrow(android.content.res.TypedArray, int):int {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // const-string: "$this$getDimensionPixelSizeOrThrow"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: androidx.core.content.res.TypedArrayKt.checkAttribute(android.content.res.TypedArray, int):void
        // invoke: android.content.res.TypedArray.getDimensionPixelSize(int, int):int
    }
    public static final getDrawableOrThrow(android.content.res.TypedArray, int):android.graphics.drawable.Drawable {
        // registers=3, insnsUnits=18, instructions=8, tries=0
        // const-string: "$this$getDrawableOrThrow"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: androidx.core.content.res.TypedArrayKt.checkAttribute(android.content.res.TypedArray, int):void
        // invoke: android.content.res.TypedArray.getDrawable(int):android.graphics.drawable.Drawable
        // invoke: kotlin.jvm.internal.Intrinsics.throwNpe():void
    }
    public static final getFloatOrThrow(android.content.res.TypedArray, int):float {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // const-string: "$this$getFloatOrThrow"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: androidx.core.content.res.TypedArrayKt.checkAttribute(android.content.res.TypedArray, int):void
        // invoke: android.content.res.TypedArray.getFloat(int, float):float
    }
    public static final getFontOrThrow(android.content.res.TypedArray, int):android.graphics.Typeface {
        // registers=3, insnsUnits=18, instructions=8, tries=0
        // const-string: "$this$getFontOrThrow"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: androidx.core.content.res.TypedArrayKt.checkAttribute(android.content.res.TypedArray, int):void
        // invoke: android.content.res.TypedArray.getFont(int):android.graphics.Typeface
        // invoke: kotlin.jvm.internal.Intrinsics.throwNpe():void
    }
    public static final getIntOrThrow(android.content.res.TypedArray, int):int {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // const-string: "$this$getIntOrThrow"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: androidx.core.content.res.TypedArrayKt.checkAttribute(android.content.res.TypedArray, int):void
        // invoke: android.content.res.TypedArray.getInt(int, int):int
    }
    public static final getIntegerOrThrow(android.content.res.TypedArray, int):int {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // const-string: "$this$getIntegerOrThrow"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: androidx.core.content.res.TypedArrayKt.checkAttribute(android.content.res.TypedArray, int):void
        // invoke: android.content.res.TypedArray.getInteger(int, int):int
    }
    public static final getResourceIdOrThrow(android.content.res.TypedArray, int):int {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // const-string: "$this$getResourceIdOrThrow"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: androidx.core.content.res.TypedArrayKt.checkAttribute(android.content.res.TypedArray, int):void
        // invoke: android.content.res.TypedArray.getResourceId(int, int):int
    }
    public static final getStringOrThrow(android.content.res.TypedArray, int):java.lang.String {
        // registers=3, insnsUnits=29, instructions=14, tries=0
        // const-string: "$this$getStringOrThrow"
        // const-string: "Attribute value could not be coerced to String."
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: androidx.core.content.res.TypedArrayKt.checkAttribute(android.content.res.TypedArray, int):void
        // invoke: android.content.res.TypedArray.getString(int):java.lang.String
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public static final getTextArrayOrThrow(android.content.res.TypedArray, int):java.lang.CharSequence[] {
        // registers=3, insnsUnits=18, instructions=8, tries=0
        // const-string: "$this$getTextArrayOrThrow"
        // const-string: "getTextArray(index)"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: androidx.core.content.res.TypedArrayKt.checkAttribute(android.content.res.TypedArray, int):void
        // invoke: android.content.res.TypedArray.getTextArray(int):java.lang.CharSequence[]
        // invoke: kotlin.jvm.internal.Intrinsics.checkExpressionValueIsNotNull(java.lang.Object, java.lang.String):void
    }
    public static final getTextOrThrow(android.content.res.TypedArray, int):java.lang.CharSequence {
        // registers=3, insnsUnits=29, instructions=14, tries=0
        // const-string: "$this$getTextOrThrow"
        // const-string: "Attribute value could not be coerced to CharSequence."
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: androidx.core.content.res.TypedArrayKt.checkAttribute(android.content.res.TypedArray, int):void
        // invoke: android.content.res.TypedArray.getText(int):java.lang.CharSequence
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public static final use(android.content.res.TypedArray, kotlin.jvm.functions.Function1):java.lang.Object {
        // registers=3, insnsUnits=18, instructions=8, tries=0
        // const-string: "$this$use"
        // const-string: "block"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: android.content.res.TypedArray.recycle():void
    }
}
