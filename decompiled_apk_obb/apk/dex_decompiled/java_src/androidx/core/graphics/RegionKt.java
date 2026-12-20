package androidx.core.graphics;
// SourceFile: Region.kt from classes.dex
public final class RegionKt {
    public static final and(android.graphics.Region, android.graphics.Rect):android.graphics.Region {
        // registers=3, insnsUnits=21, instructions=9, tries=0
        // const-string: "$this$and"
        // const-string: "r"
        // type-ref: android.graphics.Region
        // field-ref: android.graphics.Region$Op->INTERSECT:android.graphics.Region$Op
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.Region.<init>(android.graphics.Region):void
        // invoke: android.graphics.Region.op(android.graphics.Rect, android.graphics.Region$Op):boolean
    }
    public static final and(android.graphics.Region, android.graphics.Region):android.graphics.Region {
        // registers=3, insnsUnits=21, instructions=9, tries=0
        // const-string: "$this$and"
        // const-string: "r"
        // type-ref: android.graphics.Region
        // field-ref: android.graphics.Region$Op->INTERSECT:android.graphics.Region$Op
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.Region.<init>(android.graphics.Region):void
        // invoke: android.graphics.Region.op(android.graphics.Region, android.graphics.Region$Op):boolean
    }
    public static final contains(android.graphics.Region, android.graphics.Point):boolean {
        // registers=3, insnsUnits=19, instructions=9, tries=0
        // const-string: "$this$contains"
        // const-string: "p"
        // field-ref: android.graphics.Point->x:int
        // field-ref: android.graphics.Point->y:int
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.Region.contains(int, int):boolean
    }
    public static final forEach(android.graphics.Region, kotlin.jvm.functions.Function1):void {
        // registers=4, insnsUnits=31, instructions=14, tries=0
        // const-string: "$this$forEach"
        // const-string: "action"
        // type-ref: android.graphics.RegionIterator
        // type-ref: android.graphics.Rect
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.RegionIterator.<init>(android.graphics.Region):void
        // invoke: android.graphics.Rect.<init>():void
        // invoke: android.graphics.RegionIterator.next(android.graphics.Rect):boolean
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
    }
    public static final iterator(android.graphics.Region):java.util.Iterator {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // const-string: "$this$iterator"
        // type-ref: androidx.core.graphics.RegionKt$iterator$1
        // type-ref: java.util.Iterator
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: androidx.core.graphics.RegionKt$iterator$1.<init>(android.graphics.Region):void
    }
    public static final minus(android.graphics.Region, android.graphics.Rect):android.graphics.Region {
        // registers=3, insnsUnits=21, instructions=9, tries=0
        // const-string: "$this$minus"
        // const-string: "r"
        // type-ref: android.graphics.Region
        // field-ref: android.graphics.Region$Op->DIFFERENCE:android.graphics.Region$Op
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.Region.<init>(android.graphics.Region):void
        // invoke: android.graphics.Region.op(android.graphics.Rect, android.graphics.Region$Op):boolean
    }
    public static final minus(android.graphics.Region, android.graphics.Region):android.graphics.Region {
        // registers=3, insnsUnits=21, instructions=9, tries=0
        // const-string: "$this$minus"
        // const-string: "r"
        // type-ref: android.graphics.Region
        // field-ref: android.graphics.Region$Op->DIFFERENCE:android.graphics.Region$Op
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.Region.<init>(android.graphics.Region):void
        // invoke: android.graphics.Region.op(android.graphics.Region, android.graphics.Region$Op):boolean
    }
    public static final not(android.graphics.Region):android.graphics.Region {
        // registers=3, insnsUnits=20, instructions=9, tries=0
        // const-string: "$this$not"
        // type-ref: android.graphics.Region
        // field-ref: android.graphics.Region$Op->DIFFERENCE:android.graphics.Region$Op
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.Region.getBounds():android.graphics.Rect
        // invoke: android.graphics.Region.<init>(android.graphics.Rect):void
        // invoke: android.graphics.Region.op(android.graphics.Region, android.graphics.Region$Op):boolean
    }
    public static final or(android.graphics.Region, android.graphics.Rect):android.graphics.Region {
        // registers=3, insnsUnits=19, instructions=8, tries=0
        // const-string: "$this$or"
        // const-string: "r"
        // type-ref: android.graphics.Region
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.Region.<init>(android.graphics.Region):void
        // invoke: android.graphics.Region.union(android.graphics.Rect):boolean
    }
    public static final or(android.graphics.Region, android.graphics.Region):android.graphics.Region {
        // registers=3, insnsUnits=21, instructions=9, tries=0
        // const-string: "$this$or"
        // const-string: "r"
        // type-ref: android.graphics.Region
        // field-ref: android.graphics.Region$Op->UNION:android.graphics.Region$Op
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.Region.<init>(android.graphics.Region):void
        // invoke: android.graphics.Region.op(android.graphics.Region, android.graphics.Region$Op):boolean
    }
    public static final plus(android.graphics.Region, android.graphics.Rect):android.graphics.Region {
        // registers=3, insnsUnits=19, instructions=8, tries=0
        // const-string: "$this$plus"
        // const-string: "r"
        // type-ref: android.graphics.Region
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.Region.<init>(android.graphics.Region):void
        // invoke: android.graphics.Region.union(android.graphics.Rect):boolean
    }
    public static final plus(android.graphics.Region, android.graphics.Region):android.graphics.Region {
        // registers=3, insnsUnits=21, instructions=9, tries=0
        // const-string: "$this$plus"
        // const-string: "r"
        // type-ref: android.graphics.Region
        // field-ref: android.graphics.Region$Op->UNION:android.graphics.Region$Op
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.Region.<init>(android.graphics.Region):void
        // invoke: android.graphics.Region.op(android.graphics.Region, android.graphics.Region$Op):boolean
    }
    public static final unaryMinus(android.graphics.Region):android.graphics.Region {
        // registers=3, insnsUnits=20, instructions=9, tries=0
        // const-string: "$this$unaryMinus"
        // type-ref: android.graphics.Region
        // field-ref: android.graphics.Region$Op->DIFFERENCE:android.graphics.Region$Op
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.Region.getBounds():android.graphics.Rect
        // invoke: android.graphics.Region.<init>(android.graphics.Rect):void
        // invoke: android.graphics.Region.op(android.graphics.Region, android.graphics.Region$Op):boolean
    }
    public static final xor(android.graphics.Region, android.graphics.Rect):android.graphics.Region {
        // registers=3, insnsUnits=21, instructions=9, tries=0
        // const-string: "$this$xor"
        // const-string: "r"
        // type-ref: android.graphics.Region
        // field-ref: android.graphics.Region$Op->XOR:android.graphics.Region$Op
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.Region.<init>(android.graphics.Region):void
        // invoke: android.graphics.Region.op(android.graphics.Rect, android.graphics.Region$Op):boolean
    }
    public static final xor(android.graphics.Region, android.graphics.Region):android.graphics.Region {
        // registers=3, insnsUnits=21, instructions=9, tries=0
        // const-string: "$this$xor"
        // const-string: "r"
        // type-ref: android.graphics.Region
        // field-ref: android.graphics.Region$Op->XOR:android.graphics.Region$Op
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.Region.<init>(android.graphics.Region):void
        // invoke: android.graphics.Region.op(android.graphics.Region, android.graphics.Region$Op):boolean
    }
}
