package androidx.core.text;
// SourceFile: SpannableString.kt from classes.dex
public final class SpannableStringKt {
    public static final clearSpans(android.text.Spannable):void {
        // registers=5, insnsUnits=36, instructions=19, tries=0
        // const-string: "$this$clearSpans"
        // const-string: "getSpans(start, end, T::class.java)"
        // type-ref: android.text.Spanned
        // type-ref: java.lang.Object
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.text.Spanned.length():int
        // invoke: android.text.Spanned.getSpans(int, int, java.lang.Class):java.lang.Object[]
        // invoke: kotlin.jvm.internal.Intrinsics.checkExpressionValueIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.text.Spannable.removeSpan(java.lang.Object):void
    }
    public static final set(android.text.Spannable, int, int, java.lang.Object):void {
        // registers=5, insnsUnits=16, instructions=7, tries=0
        // const-string: "$this$set"
        // const-string: "span"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.text.Spannable.setSpan(java.lang.Object, int, int, int):void
    }
    public static final set(android.text.Spannable, kotlin.ranges.IntRange, java.lang.Object):void {
        // registers=5, insnsUnits=37, instructions=17, tries=0
        // const-string: "$this$set"
        // const-string: "range"
        // const-string: "span"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.ranges.IntRange.getStart():java.lang.Integer
        // invoke: java.lang.Integer.intValue():int
        // invoke: kotlin.ranges.IntRange.getEndInclusive():java.lang.Integer
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.text.Spannable.setSpan(java.lang.Object, int, int, int):void
    }
    public static final toSpannable(java.lang.CharSequence):android.text.Spannable {
        // registers=2, insnsUnits=17, instructions=8, tries=0
        // const-string: "$this$toSpannable"
        // const-string: "SpannableString.valueOf(this)"
        // type-ref: android.text.Spannable
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.text.SpannableString.valueOf(java.lang.CharSequence):android.text.SpannableString
        // invoke: kotlin.jvm.internal.Intrinsics.checkExpressionValueIsNotNull(java.lang.Object, java.lang.String):void
    }
}
