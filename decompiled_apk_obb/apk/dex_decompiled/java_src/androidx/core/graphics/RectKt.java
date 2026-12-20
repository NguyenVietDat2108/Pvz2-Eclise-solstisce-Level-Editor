package androidx.core.graphics;
// SourceFile: Rect.kt from classes.dex
public final class RectKt {
    public static final and(android.graphics.Rect, android.graphics.Rect):android.graphics.Rect {
        // registers=3, insnsUnits=19, instructions=8, tries=0
        // const-string: "$this$and"
        // const-string: "r"
        // type-ref: android.graphics.Rect
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.Rect.<init>(android.graphics.Rect):void
        // invoke: android.graphics.Rect.intersect(android.graphics.Rect):boolean
    }
    public static final and(android.graphics.RectF, android.graphics.RectF):android.graphics.RectF {
        // registers=3, insnsUnits=19, instructions=8, tries=0
        // const-string: "$this$and"
        // const-string: "r"
        // type-ref: android.graphics.RectF
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.RectF.<init>(android.graphics.RectF):void
        // invoke: android.graphics.RectF.intersect(android.graphics.RectF):boolean
    }
    public static final component1(android.graphics.RectF):float {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // const-string: "$this$component1"
        // field-ref: android.graphics.RectF->left:float
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
    }
    public static final component1(android.graphics.Rect):int {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // const-string: "$this$component1"
        // field-ref: android.graphics.Rect->left:int
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
    }
    public static final component2(android.graphics.RectF):float {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // const-string: "$this$component2"
        // field-ref: android.graphics.RectF->top:float
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
    }
    public static final component2(android.graphics.Rect):int {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // const-string: "$this$component2"
        // field-ref: android.graphics.Rect->top:int
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
    }
    public static final component3(android.graphics.RectF):float {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // const-string: "$this$component3"
        // field-ref: android.graphics.RectF->right:float
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
    }
    public static final component3(android.graphics.Rect):int {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // const-string: "$this$component3"
        // field-ref: android.graphics.Rect->right:int
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
    }
    public static final component4(android.graphics.RectF):float {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // const-string: "$this$component4"
        // field-ref: android.graphics.RectF->bottom:float
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
    }
    public static final component4(android.graphics.Rect):int {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // const-string: "$this$component4"
        // field-ref: android.graphics.Rect->bottom:int
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
    }
    public static final contains(android.graphics.Rect, android.graphics.Point):boolean {
        // registers=3, insnsUnits=19, instructions=9, tries=0
        // const-string: "$this$contains"
        // const-string: "p"
        // field-ref: android.graphics.Point->x:int
        // field-ref: android.graphics.Point->y:int
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.Rect.contains(int, int):boolean
    }
    public static final contains(android.graphics.RectF, android.graphics.PointF):boolean {
        // registers=3, insnsUnits=19, instructions=9, tries=0
        // const-string: "$this$contains"
        // const-string: "p"
        // field-ref: android.graphics.PointF->x:float
        // field-ref: android.graphics.PointF->y:float
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.RectF.contains(float, float):boolean
    }
    public static final minus(android.graphics.Rect, int):android.graphics.Rect {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "$this$minus"
        // type-ref: android.graphics.Rect
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.Rect.<init>(android.graphics.Rect):void
        // invoke: android.graphics.Rect.offset(int, int):void
    }
    public static final minus(android.graphics.Rect, android.graphics.Point):android.graphics.Rect {
        // registers=3, insnsUnits=25, instructions=12, tries=0
        // const-string: "$this$minus"
        // const-string: "xy"
        // type-ref: android.graphics.Rect
        // field-ref: android.graphics.Point->x:int
        // field-ref: android.graphics.Point->y:int
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.Rect.<init>(android.graphics.Rect):void
        // invoke: android.graphics.Rect.offset(int, int):void
    }
    public static final minus(android.graphics.RectF, float):android.graphics.RectF {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "$this$minus"
        // type-ref: android.graphics.RectF
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.RectF.<init>(android.graphics.RectF):void
        // invoke: android.graphics.RectF.offset(float, float):void
    }
    public static final minus(android.graphics.RectF, android.graphics.PointF):android.graphics.RectF {
        // registers=3, insnsUnits=25, instructions=12, tries=0
        // const-string: "$this$minus"
        // const-string: "xy"
        // type-ref: android.graphics.RectF
        // field-ref: android.graphics.PointF->x:float
        // field-ref: android.graphics.PointF->y:float
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.RectF.<init>(android.graphics.RectF):void
        // invoke: android.graphics.RectF.offset(float, float):void
    }
    public static final minus(android.graphics.Rect, android.graphics.Rect):android.graphics.Region {
        // registers=3, insnsUnits=21, instructions=9, tries=0
        // const-string: "$this$minus"
        // const-string: "r"
        // type-ref: android.graphics.Region
        // field-ref: android.graphics.Region$Op->DIFFERENCE:android.graphics.Region$Op
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.Region.<init>(android.graphics.Rect):void
        // invoke: android.graphics.Region.op(android.graphics.Rect, android.graphics.Region$Op):boolean
    }
    public static final minus(android.graphics.RectF, android.graphics.RectF):android.graphics.Region {
        // registers=3, insnsUnits=37, instructions=15, tries=0
        // const-string: "$this$minus"
        // const-string: "r"
        // type-ref: android.graphics.Rect
        // type-ref: android.graphics.Region
        // type-ref: android.graphics.Rect
        // field-ref: android.graphics.Region$Op->DIFFERENCE:android.graphics.Region$Op
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.Rect.<init>():void
        // invoke: android.graphics.RectF.roundOut(android.graphics.Rect):void
        // invoke: android.graphics.Region.<init>(android.graphics.Rect):void
        // invoke: android.graphics.Rect.<init>():void
        // invoke: android.graphics.RectF.roundOut(android.graphics.Rect):void
        // invoke: android.graphics.Region.op(android.graphics.Rect, android.graphics.Region$Op):boolean
    }
    public static final or(android.graphics.Rect, android.graphics.Rect):android.graphics.Rect {
        // registers=3, insnsUnits=19, instructions=8, tries=0
        // const-string: "$this$or"
        // const-string: "r"
        // type-ref: android.graphics.Rect
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.Rect.<init>(android.graphics.Rect):void
        // invoke: android.graphics.Rect.union(android.graphics.Rect):void
    }
    public static final or(android.graphics.RectF, android.graphics.RectF):android.graphics.RectF {
        // registers=3, insnsUnits=19, instructions=8, tries=0
        // const-string: "$this$or"
        // const-string: "r"
        // type-ref: android.graphics.RectF
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.RectF.<init>(android.graphics.RectF):void
        // invoke: android.graphics.RectF.union(android.graphics.RectF):void
    }
    public static final plus(android.graphics.Rect, int):android.graphics.Rect {
        // registers=3, insnsUnits=14, instructions=6, tries=0
        // const-string: "$this$plus"
        // type-ref: android.graphics.Rect
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.Rect.<init>(android.graphics.Rect):void
        // invoke: android.graphics.Rect.offset(int, int):void
    }
    public static final plus(android.graphics.Rect, android.graphics.Point):android.graphics.Rect {
        // registers=3, insnsUnits=23, instructions=10, tries=0
        // const-string: "$this$plus"
        // const-string: "xy"
        // type-ref: android.graphics.Rect
        // field-ref: android.graphics.Point->x:int
        // field-ref: android.graphics.Point->y:int
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.Rect.<init>(android.graphics.Rect):void
        // invoke: android.graphics.Rect.offset(int, int):void
    }
    public static final plus(android.graphics.Rect, android.graphics.Rect):android.graphics.Rect {
        // registers=3, insnsUnits=19, instructions=8, tries=0
        // const-string: "$this$plus"
        // const-string: "r"
        // type-ref: android.graphics.Rect
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.Rect.<init>(android.graphics.Rect):void
        // invoke: android.graphics.Rect.union(android.graphics.Rect):void
    }
    public static final plus(android.graphics.RectF, float):android.graphics.RectF {
        // registers=3, insnsUnits=14, instructions=6, tries=0
        // const-string: "$this$plus"
        // type-ref: android.graphics.RectF
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.RectF.<init>(android.graphics.RectF):void
        // invoke: android.graphics.RectF.offset(float, float):void
    }
    public static final plus(android.graphics.RectF, android.graphics.PointF):android.graphics.RectF {
        // registers=3, insnsUnits=23, instructions=10, tries=0
        // const-string: "$this$plus"
        // const-string: "xy"
        // type-ref: android.graphics.RectF
        // field-ref: android.graphics.PointF->x:float
        // field-ref: android.graphics.PointF->y:float
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.RectF.<init>(android.graphics.RectF):void
        // invoke: android.graphics.RectF.offset(float, float):void
    }
    public static final plus(android.graphics.RectF, android.graphics.RectF):android.graphics.RectF {
        // registers=3, insnsUnits=19, instructions=8, tries=0
        // const-string: "$this$plus"
        // const-string: "r"
        // type-ref: android.graphics.RectF
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.RectF.<init>(android.graphics.RectF):void
        // invoke: android.graphics.RectF.union(android.graphics.RectF):void
    }
    public static final times(android.graphics.Rect, int):android.graphics.Rect {
        // registers=3, insnsUnits=35, instructions=17, tries=0
        // const-string: "$this$times"
        // type-ref: android.graphics.Rect
        // field-ref: android.graphics.Rect->top:int
        // field-ref: android.graphics.Rect->top:int
        // field-ref: android.graphics.Rect->left:int
        // field-ref: android.graphics.Rect->left:int
        // field-ref: android.graphics.Rect->right:int
        // field-ref: android.graphics.Rect->right:int
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: android.graphics.Rect->bottom:int
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.Rect.<init>(android.graphics.Rect):void
    }
    public static final times(android.graphics.RectF, float):android.graphics.RectF {
        // registers=3, insnsUnits=35, instructions=17, tries=0
        // const-string: "$this$times"
        // type-ref: android.graphics.RectF
        // field-ref: android.graphics.RectF->top:float
        // field-ref: android.graphics.RectF->top:float
        // field-ref: android.graphics.RectF->left:float
        // field-ref: android.graphics.RectF->left:float
        // field-ref: android.graphics.RectF->right:float
        // field-ref: android.graphics.RectF->right:float
        // field-ref: android.graphics.RectF->bottom:float
        // field-ref: android.graphics.RectF->bottom:float
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.RectF.<init>(android.graphics.RectF):void
    }
    public static final times(android.graphics.RectF, int):android.graphics.RectF {
        // registers=3, insnsUnits=36, instructions=18, tries=0
        // const-string: "$this$times"
        // type-ref: android.graphics.RectF
        // field-ref: android.graphics.RectF->top:float
        // field-ref: android.graphics.RectF->top:float
        // field-ref: android.graphics.RectF->left:float
        // field-ref: android.graphics.RectF->left:float
        // field-ref: android.graphics.RectF->right:float
        // field-ref: android.graphics.RectF->right:float
        // field-ref: android.graphics.RectF->bottom:float
        // field-ref: android.graphics.RectF->bottom:float
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.RectF.<init>(android.graphics.RectF):void
    }
    public static final toRect(android.graphics.RectF):android.graphics.Rect {
        // registers=2, insnsUnits=14, instructions=6, tries=0
        // const-string: "$this$toRect"
        // type-ref: android.graphics.Rect
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.Rect.<init>():void
        // invoke: android.graphics.RectF.roundOut(android.graphics.Rect):void
    }
    public static final toRectF(android.graphics.Rect):android.graphics.RectF {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // const-string: "$this$toRectF"
        // type-ref: android.graphics.RectF
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.RectF.<init>(android.graphics.Rect):void
    }
    public static final toRegion(android.graphics.Rect):android.graphics.Region {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // const-string: "$this$toRegion"
        // type-ref: android.graphics.Region
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.Region.<init>(android.graphics.Rect):void
    }
    public static final toRegion(android.graphics.RectF):android.graphics.Region {
        // registers=2, insnsUnits=19, instructions=8, tries=0
        // const-string: "$this$toRegion"
        // type-ref: android.graphics.Rect
        // type-ref: android.graphics.Region
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.Rect.<init>():void
        // invoke: android.graphics.RectF.roundOut(android.graphics.Rect):void
        // invoke: android.graphics.Region.<init>(android.graphics.Rect):void
    }
    public static final transform(android.graphics.RectF, android.graphics.Matrix):android.graphics.RectF {
        // registers=3, insnsUnits=14, instructions=6, tries=0
        // const-string: "$this$transform"
        // const-string: "m"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.Matrix.mapRect(android.graphics.RectF):boolean
    }
    public static final xor(android.graphics.Rect, android.graphics.Rect):android.graphics.Region {
        // registers=3, insnsUnits=21, instructions=9, tries=0
        // const-string: "$this$xor"
        // const-string: "r"
        // type-ref: android.graphics.Region
        // field-ref: android.graphics.Region$Op->XOR:android.graphics.Region$Op
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.Region.<init>(android.graphics.Rect):void
        // invoke: android.graphics.Region.op(android.graphics.Rect, android.graphics.Region$Op):boolean
    }
    public static final xor(android.graphics.RectF, android.graphics.RectF):android.graphics.Region {
        // registers=3, insnsUnits=37, instructions=15, tries=0
        // const-string: "$this$xor"
        // const-string: "r"
        // type-ref: android.graphics.Rect
        // type-ref: android.graphics.Region
        // type-ref: android.graphics.Rect
        // field-ref: android.graphics.Region$Op->XOR:android.graphics.Region$Op
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.Rect.<init>():void
        // invoke: android.graphics.RectF.roundOut(android.graphics.Rect):void
        // invoke: android.graphics.Region.<init>(android.graphics.Rect):void
        // invoke: android.graphics.Rect.<init>():void
        // invoke: android.graphics.RectF.roundOut(android.graphics.Rect):void
        // invoke: android.graphics.Region.op(android.graphics.Rect, android.graphics.Region$Op):boolean
    }
}
