package androidx.core.graphics.drawable;
// SourceFile: ColorDrawable.kt from classes.dex
public final class ColorDrawableKt {
    public static final toDrawable(int):android.graphics.drawable.ColorDrawable {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: android.graphics.drawable.ColorDrawable
        // invoke: android.graphics.drawable.ColorDrawable.<init>(int):void
    }
    public static final toDrawable(android.graphics.Color):android.graphics.drawable.ColorDrawable {
        // registers=2, insnsUnits=15, instructions=7, tries=0
        // const-string: "$this$toDrawable"
        // type-ref: android.graphics.drawable.ColorDrawable
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.Color.toArgb():int
        // invoke: android.graphics.drawable.ColorDrawable.<init>(int):void
    }
}
