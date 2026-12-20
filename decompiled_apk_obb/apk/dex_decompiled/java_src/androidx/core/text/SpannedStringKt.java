package androidx.core.text;
// SourceFile: SpannedString.kt from classes.dex
public final class SpannedStringKt {
    public static final getSpans(android.text.Spanned, int, int):java.lang.Object[] {
        // registers=5, insnsUnits=23, instructions=11, tries=0
        // const-string: "$this$getSpans"
        // const-string: "T"
        // const-string: "getSpans(start, end, T::class.java)"
        // type-ref: java.lang.Object
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.reifiedOperationMarker(int, java.lang.String):void
        // invoke: android.text.Spanned.getSpans(int, int, java.lang.Class):java.lang.Object[]
        // invoke: kotlin.jvm.internal.Intrinsics.checkExpressionValueIsNotNull(java.lang.Object, java.lang.String):void
    }
    public static getSpans$default(android.text.Spanned, int, int, int, java.lang.Object):java.lang.Object[] {
        // registers=5, insnsUnits=36, instructions=18, tries=0
        // const-string: "$this$getSpans"
        // const-string: "T"
        // const-string: "getSpans(start, end, T::class.java)"
        // type-ref: java.lang.Object
        // invoke: android.text.Spanned.length():int
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.reifiedOperationMarker(int, java.lang.String):void
        // invoke: android.text.Spanned.getSpans(int, int, java.lang.Class):java.lang.Object[]
        // invoke: kotlin.jvm.internal.Intrinsics.checkExpressionValueIsNotNull(java.lang.Object, java.lang.String):void
    }
    public static final toSpanned(java.lang.CharSequence):android.text.Spanned {
        // registers=2, insnsUnits=17, instructions=8, tries=0
        // const-string: "$this$toSpanned"
        // const-string: "SpannedString.valueOf(this)"
        // type-ref: android.text.Spanned
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.text.SpannedString.valueOf(java.lang.CharSequence):android.text.SpannedString
        // invoke: kotlin.jvm.internal.Intrinsics.checkExpressionValueIsNotNull(java.lang.Object, java.lang.String):void
    }
}
