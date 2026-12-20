package androidx.core.util;
// SourceFile: Pair.kt from classes.dex
public final class PairKt {
    public static final component1(android.util.Pair):java.lang.Object {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // const-string: "$this$component1"
        // field-ref: android.util.Pair->first:java.lang.Object
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
    }
    public static final component2(android.util.Pair):java.lang.Object {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // const-string: "$this$component2"
        // field-ref: android.util.Pair->second:java.lang.Object
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
    }
    public static final toAndroidPair(kotlin.Pair):android.util.Pair {
        // registers=3, insnsUnits=19, instructions=9, tries=0
        // const-string: "$this$toAndroidPair"
        // type-ref: android.util.Pair
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.Pair.getFirst():java.lang.Object
        // invoke: kotlin.Pair.getSecond():java.lang.Object
        // invoke: android.util.Pair.<init>(java.lang.Object, java.lang.Object):void
    }
    public static final toKotlinPair(android.util.Pair):kotlin.Pair {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "$this$toKotlinPair"
        // type-ref: kotlin.Pair
        // field-ref: android.util.Pair->first:java.lang.Object
        // field-ref: android.util.Pair->second:java.lang.Object
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.Pair.<init>(java.lang.Object, java.lang.Object):void
    }
}
