package androidx.core.view;
// SourceFile: View.kt from classes.dex
public final class ViewKt$doOnLayout$$inlined$doOnNextLayout$1 implements android.view.View$OnLayoutChangeListener {
    final kotlin.jvm.functions.Function1 $action$inlined;

    public <init>(kotlin.jvm.functions.Function1):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.ViewKt$doOnLayout$$inlined$doOnNextLayout$1->$action$inlined:kotlin.jvm.functions.Function1
        // invoke: java.lang.Object.<init>():void
    }
    public onLayoutChange(android.view.View, int, int, int, int, int, int, int, int):void {
        // registers=10, insnsUnits=17, instructions=8, tries=0
        // const-string: "view"
        // type-ref: android.view.View$OnLayoutChangeListener
        // field-ref: androidx.core.view.ViewKt$doOnLayout$$inlined$doOnNextLayout$1->$action$inlined:kotlin.jvm.functions.Function1
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.view.View.removeOnLayoutChangeListener(android.view.View$OnLayoutChangeListener):void
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
    }
}
