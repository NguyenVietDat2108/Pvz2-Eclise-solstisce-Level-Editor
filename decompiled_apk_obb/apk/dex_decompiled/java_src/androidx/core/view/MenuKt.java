package androidx.core.view;
// SourceFile: Menu.kt from classes.dex
public final class MenuKt {
    public static final contains(android.view.Menu, android.view.MenuItem):boolean {
        // registers=6, insnsUnits=34, instructions=19, tries=0
        // const-string: "$this$contains"
        // const-string: "item"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.view.Menu.size():int
        // invoke: android.view.Menu.getItem(int):android.view.MenuItem
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
    }
    public static final forEach(android.view.Menu, kotlin.jvm.functions.Function1):void {
        // registers=6, insnsUnits=33, instructions=16, tries=0
        // const-string: "$this$forEach"
        // const-string: "action"
        // const-string: "getItem(index)"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.view.Menu.size():int
        // invoke: android.view.Menu.getItem(int):android.view.MenuItem
        // invoke: kotlin.jvm.internal.Intrinsics.checkExpressionValueIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
    }
    public static final forEachIndexed(android.view.Menu, kotlin.jvm.functions.Function2):void {
        // registers=7, insnsUnits=37, instructions=18, tries=0
        // const-string: "$this$forEachIndexed"
        // const-string: "action"
        // const-string: "getItem(index)"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.view.Menu.size():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: android.view.Menu.getItem(int):android.view.MenuItem
        // invoke: kotlin.jvm.internal.Intrinsics.checkExpressionValueIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static final get(android.view.Menu, int):android.view.MenuItem {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "$this$get"
        // const-string: "getItem(index)"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.view.Menu.getItem(int):android.view.MenuItem
        // invoke: kotlin.jvm.internal.Intrinsics.checkExpressionValueIsNotNull(java.lang.Object, java.lang.String):void
    }
    public static final getChildren(android.view.Menu):kotlin.sequences.Sequence {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // const-string: "$this$children"
        // type-ref: androidx.core.view.MenuKt$children$1
        // type-ref: kotlin.sequences.Sequence
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: androidx.core.view.MenuKt$children$1.<init>(android.view.Menu):void
    }
    public static final getSize(android.view.Menu):int {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // const-string: "$this$size"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.view.Menu.size():int
    }
    public static final isEmpty(android.view.Menu):boolean {
        // registers=2, insnsUnits=15, instructions=9, tries=0
        // const-string: "$this$isEmpty"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.view.Menu.size():int
    }
    public static final isNotEmpty(android.view.Menu):boolean {
        // registers=2, insnsUnits=15, instructions=9, tries=0
        // const-string: "$this$isNotEmpty"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.view.Menu.size():int
    }
    public static final iterator(android.view.Menu):java.util.Iterator {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // const-string: "$this$iterator"
        // type-ref: androidx.core.view.MenuKt$iterator$1
        // type-ref: java.util.Iterator
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: androidx.core.view.MenuKt$iterator$1.<init>(android.view.Menu):void
    }
    public static final minusAssign(android.view.Menu, android.view.MenuItem):void {
        // registers=3, insnsUnits=18, instructions=8, tries=0
        // const-string: "$this$minusAssign"
        // const-string: "item"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.view.MenuItem.getItemId():int
        // invoke: android.view.Menu.removeItem(int):void
    }
}
