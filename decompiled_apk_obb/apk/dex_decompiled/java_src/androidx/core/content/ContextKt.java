package androidx.core.content;
// SourceFile: Context.kt from classes.dex
public final class ContextKt {
    public static final getSystemService(android.content.Context):java.lang.Object {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // const-string: "$this$getSystemService"
        // const-string: "T"
        // type-ref: java.lang.Object
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.reifiedOperationMarker(int, java.lang.String):void
        // invoke: androidx.core.content.ContextCompat.getSystemService(android.content.Context, java.lang.Class):java.lang.Object
    }
    public static final withStyledAttributes(android.content.Context, int, int[], kotlin.jvm.functions.Function1):void {
        // registers=5, insnsUnits=26, instructions=11, tries=0
        // const-string: "$this$withStyledAttributes"
        // const-string: "attrs"
        // const-string: "block"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.content.Context.obtainStyledAttributes(int, int[]):android.content.res.TypedArray
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: android.content.res.TypedArray.recycle():void
    }
    public static final withStyledAttributes(android.content.Context, android.util.AttributeSet, int[], int, int, kotlin.jvm.functions.Function1):void {
        // registers=7, insnsUnits=26, instructions=11, tries=0
        // const-string: "$this$withStyledAttributes"
        // const-string: "attrs"
        // const-string: "block"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.content.Context.obtainStyledAttributes(android.util.AttributeSet, int[], int, int):android.content.res.TypedArray
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: android.content.res.TypedArray.recycle():void
    }
    public static withStyledAttributes$default(android.content.Context, android.util.AttributeSet, int[], int, int, kotlin.jvm.functions.Function1, int, java.lang.Object):void {
        // registers=9, insnsUnits=44, instructions=22, tries=0
        // const-string: "$this$withStyledAttributes"
        // const-string: "attrs"
        // const-string: "block"
        // type-ref: android.util.AttributeSet
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.content.Context.obtainStyledAttributes(android.util.AttributeSet, int[], int, int):android.content.res.TypedArray
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: android.content.res.TypedArray.recycle():void
    }
}
