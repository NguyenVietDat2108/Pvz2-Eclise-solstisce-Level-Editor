package androidx.core.view;
// SourceFile: ViewGroup.kt from classes.dex
public final class ViewGroupKt {
    public static final contains(android.view.ViewGroup, android.view.View):boolean {
        // registers=3, insnsUnits=21, instructions=12, tries=0
        // const-string: "$this$contains"
        // const-string: "view"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.view.ViewGroup.indexOfChild(android.view.View):int
    }
    public static final forEach(android.view.ViewGroup, kotlin.jvm.functions.Function1):void {
        // registers=6, insnsUnits=33, instructions=16, tries=0
        // const-string: "$this$forEach"
        // const-string: "action"
        // const-string: "getChildAt(index)"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.view.ViewGroup.getChildCount():int
        // invoke: android.view.ViewGroup.getChildAt(int):android.view.View
        // invoke: kotlin.jvm.internal.Intrinsics.checkExpressionValueIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
    }
    public static final forEachIndexed(android.view.ViewGroup, kotlin.jvm.functions.Function2):void {
        // registers=7, insnsUnits=37, instructions=18, tries=0
        // const-string: "$this$forEachIndexed"
        // const-string: "action"
        // const-string: "getChildAt(index)"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.view.ViewGroup.getChildCount():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: android.view.ViewGroup.getChildAt(int):android.view.View
        // invoke: kotlin.jvm.internal.Intrinsics.checkExpressionValueIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static final get(android.view.ViewGroup, int):android.view.View {
        // registers=5, insnsUnits=49, instructions=22, tries=0
        // const-string: "$this$get"
        // const-string: "Index: "
        // const-string: ", Size: "
        // type-ref: java.lang.IndexOutOfBoundsException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.view.ViewGroup.getChildAt(int):android.view.View
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.view.ViewGroup.getChildCount():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IndexOutOfBoundsException.<init>(java.lang.String):void
    }
    public static final getChildren(android.view.ViewGroup):kotlin.sequences.Sequence {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // const-string: "$this$children"
        // type-ref: androidx.core.view.ViewGroupKt$children$1
        // type-ref: kotlin.sequences.Sequence
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: androidx.core.view.ViewGroupKt$children$1.<init>(android.view.ViewGroup):void
    }
    public static final getSize(android.view.ViewGroup):int {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // const-string: "$this$size"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.view.ViewGroup.getChildCount():int
    }
    public static final isEmpty(android.view.ViewGroup):boolean {
        // registers=2, insnsUnits=15, instructions=9, tries=0
        // const-string: "$this$isEmpty"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.view.ViewGroup.getChildCount():int
    }
    public static final isNotEmpty(android.view.ViewGroup):boolean {
        // registers=2, insnsUnits=15, instructions=9, tries=0
        // const-string: "$this$isNotEmpty"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.view.ViewGroup.getChildCount():int
    }
    public static final iterator(android.view.ViewGroup):java.util.Iterator {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // const-string: "$this$iterator"
        // type-ref: androidx.core.view.ViewGroupKt$iterator$1
        // type-ref: java.util.Iterator
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: androidx.core.view.ViewGroupKt$iterator$1.<init>(android.view.ViewGroup):void
    }
    public static final minusAssign(android.view.ViewGroup, android.view.View):void {
        // registers=3, insnsUnits=14, instructions=6, tries=0
        // const-string: "$this$minusAssign"
        // const-string: "view"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.view.ViewGroup.removeView(android.view.View):void
    }
    public static final plusAssign(android.view.ViewGroup, android.view.View):void {
        // registers=3, insnsUnits=14, instructions=6, tries=0
        // const-string: "$this$plusAssign"
        // const-string: "view"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.view.ViewGroup.addView(android.view.View):void
    }
    public static final setMargins(android.view.ViewGroup$MarginLayoutParams, int):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // const-string: "$this$setMargins"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.view.ViewGroup$MarginLayoutParams.setMargins(int, int, int, int):void
    }
    public static final updateMargins(android.view.ViewGroup$MarginLayoutParams, int, int, int, int):void {
        // registers=6, insnsUnits=9, instructions=4, tries=0
        // const-string: "$this$updateMargins"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.view.ViewGroup$MarginLayoutParams.setMargins(int, int, int, int):void
    }
    public static updateMargins$default(android.view.ViewGroup$MarginLayoutParams, int, int, int, int, int, java.lang.Object):void {
        // registers=7, insnsUnits=33, instructions=16, tries=0
        // const-string: "$this$updateMargins"
        // field-ref: android.view.ViewGroup$MarginLayoutParams->leftMargin:int
        // field-ref: android.view.ViewGroup$MarginLayoutParams->topMargin:int
        // field-ref: android.view.ViewGroup$MarginLayoutParams->rightMargin:int
        // field-ref: android.view.ViewGroup$MarginLayoutParams->bottomMargin:int
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.view.ViewGroup$MarginLayoutParams.setMargins(int, int, int, int):void
    }
    public static final updateMarginsRelative(android.view.ViewGroup$MarginLayoutParams, int, int, int, int):void {
        // registers=6, insnsUnits=16, instructions=7, tries=0
        // const-string: "$this$updateMarginsRelative"
        // field-ref: android.view.ViewGroup$MarginLayoutParams->topMargin:int
        // field-ref: android.view.ViewGroup$MarginLayoutParams->bottomMargin:int
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.view.ViewGroup$MarginLayoutParams.setMarginStart(int):void
        // invoke: android.view.ViewGroup$MarginLayoutParams.setMarginEnd(int):void
    }
    public static updateMarginsRelative$default(android.view.ViewGroup$MarginLayoutParams, int, int, int, int, int, java.lang.Object):void {
        // registers=7, insnsUnits=44, instructions=21, tries=0
        // const-string: "$this$updateMarginsRelative"
        // field-ref: android.view.ViewGroup$MarginLayoutParams->topMargin:int
        // field-ref: android.view.ViewGroup$MarginLayoutParams->bottomMargin:int
        // field-ref: android.view.ViewGroup$MarginLayoutParams->topMargin:int
        // field-ref: android.view.ViewGroup$MarginLayoutParams->bottomMargin:int
        // invoke: android.view.ViewGroup$MarginLayoutParams.getMarginStart():int
        // invoke: android.view.ViewGroup$MarginLayoutParams.getMarginEnd():int
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.view.ViewGroup$MarginLayoutParams.setMarginStart(int):void
        // invoke: android.view.ViewGroup$MarginLayoutParams.setMarginEnd(int):void
    }
}
