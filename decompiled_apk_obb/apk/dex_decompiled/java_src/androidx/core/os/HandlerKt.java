package androidx.core.os;
// SourceFile: Handler.kt from classes.dex
public final class HandlerKt {
    public static final postAtTime(android.os.Handler, long, java.lang.Object, kotlin.jvm.functions.Function0):java.lang.Runnable {
        // registers=6, insnsUnits=21, instructions=9, tries=0
        // const-string: "$this$postAtTime"
        // const-string: "action"
        // type-ref: androidx.core.os.HandlerKt$postAtTime$runnable$1
        // type-ref: java.lang.Runnable
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: androidx.core.os.HandlerKt$postAtTime$runnable$1.<init>(kotlin.jvm.functions.Function0):void
        // invoke: android.os.Handler.postAtTime(java.lang.Runnable, java.lang.Object, long):boolean
    }
    public static postAtTime$default(android.os.Handler, long, java.lang.Object, kotlin.jvm.functions.Function0, int, java.lang.Object):java.lang.Runnable {
        // registers=7, insnsUnits=26, instructions=12, tries=0
        // const-string: "$this$postAtTime"
        // const-string: "action"
        // type-ref: androidx.core.os.HandlerKt$postAtTime$runnable$1
        // type-ref: java.lang.Runnable
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: androidx.core.os.HandlerKt$postAtTime$runnable$1.<init>(kotlin.jvm.functions.Function0):void
        // invoke: android.os.Handler.postAtTime(java.lang.Runnable, java.lang.Object, long):boolean
    }
    public static final postDelayed(android.os.Handler, long, java.lang.Object, kotlin.jvm.functions.Function0):java.lang.Runnable {
        // registers=6, insnsUnits=27, instructions=12, tries=0
        // const-string: "$this$postDelayed"
        // const-string: "action"
        // type-ref: androidx.core.os.HandlerKt$postDelayed$runnable$1
        // type-ref: java.lang.Runnable
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: androidx.core.os.HandlerKt$postDelayed$runnable$1.<init>(kotlin.jvm.functions.Function0):void
        // invoke: android.os.Handler.postDelayed(java.lang.Runnable, long):boolean
        // invoke: androidx.core.os.HandlerCompat.postDelayed(android.os.Handler, java.lang.Runnable, java.lang.Object, long):boolean
    }
    public static postDelayed$default(android.os.Handler, long, java.lang.Object, kotlin.jvm.functions.Function0, int, java.lang.Object):java.lang.Runnable {
        // registers=7, insnsUnits=32, instructions=15, tries=0
        // const-string: "$this$postDelayed"
        // const-string: "action"
        // type-ref: androidx.core.os.HandlerKt$postDelayed$runnable$1
        // type-ref: java.lang.Runnable
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: androidx.core.os.HandlerKt$postDelayed$runnable$1.<init>(kotlin.jvm.functions.Function0):void
        // invoke: android.os.Handler.postDelayed(java.lang.Runnable, long):boolean
        // invoke: androidx.core.os.HandlerCompat.postDelayed(android.os.Handler, java.lang.Runnable, java.lang.Object, long):boolean
    }
}
