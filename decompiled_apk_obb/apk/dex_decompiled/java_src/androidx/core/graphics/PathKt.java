package androidx.core.graphics;
// SourceFile: Path.kt from classes.dex
public final class PathKt {
    public static final and(android.graphics.Path, android.graphics.Path):android.graphics.Path {
        // registers=4, insnsUnits=21, instructions=9, tries=0
        // const-string: "$this$and"
        // const-string: "p"
        // type-ref: android.graphics.Path
        // field-ref: android.graphics.Path$Op->INTERSECT:android.graphics.Path$Op
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.Path.<init>():void
        // invoke: android.graphics.Path.op(android.graphics.Path, android.graphics.Path, android.graphics.Path$Op):boolean
    }
    public static final flatten(android.graphics.Path, float):java.lang.Iterable {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // const-string: "$this$flatten"
        // const-string: "PathUtils.flatten(this, error)"
        // type-ref: java.lang.Iterable
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: androidx.core.graphics.PathUtils.flatten(android.graphics.Path, float):java.util.Collection
        // invoke: kotlin.jvm.internal.Intrinsics.checkExpressionValueIsNotNull(java.lang.Object, java.lang.String):void
    }
    public static flatten$default(android.graphics.Path, float, int, java.lang.Object):java.lang.Iterable {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // invoke: androidx.core.graphics.PathKt.flatten(android.graphics.Path, float):java.lang.Iterable
    }
    public static final minus(android.graphics.Path, android.graphics.Path):android.graphics.Path {
        // registers=3, insnsUnits=21, instructions=9, tries=0
        // const-string: "$this$minus"
        // const-string: "p"
        // type-ref: android.graphics.Path
        // field-ref: android.graphics.Path$Op->DIFFERENCE:android.graphics.Path$Op
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.Path.<init>(android.graphics.Path):void
        // invoke: android.graphics.Path.op(android.graphics.Path, android.graphics.Path$Op):boolean
    }
    public static final or(android.graphics.Path, android.graphics.Path):android.graphics.Path {
        // registers=3, insnsUnits=21, instructions=9, tries=0
        // const-string: "$this$or"
        // const-string: "p"
        // type-ref: android.graphics.Path
        // field-ref: android.graphics.Path$Op->UNION:android.graphics.Path$Op
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.Path.<init>(android.graphics.Path):void
        // invoke: android.graphics.Path.op(android.graphics.Path, android.graphics.Path$Op):boolean
    }
    public static final plus(android.graphics.Path, android.graphics.Path):android.graphics.Path {
        // registers=3, insnsUnits=21, instructions=9, tries=0
        // const-string: "$this$plus"
        // const-string: "p"
        // type-ref: android.graphics.Path
        // field-ref: android.graphics.Path$Op->UNION:android.graphics.Path$Op
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.Path.<init>(android.graphics.Path):void
        // invoke: android.graphics.Path.op(android.graphics.Path, android.graphics.Path$Op):boolean
    }
    public static final xor(android.graphics.Path, android.graphics.Path):android.graphics.Path {
        // registers=3, insnsUnits=21, instructions=9, tries=0
        // const-string: "$this$xor"
        // const-string: "p"
        // type-ref: android.graphics.Path
        // field-ref: android.graphics.Path$Op->XOR:android.graphics.Path$Op
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.Path.<init>(android.graphics.Path):void
        // invoke: android.graphics.Path.op(android.graphics.Path, android.graphics.Path$Op):boolean
    }
}
