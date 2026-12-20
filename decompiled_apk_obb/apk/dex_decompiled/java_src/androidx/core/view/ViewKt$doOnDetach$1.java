package androidx.core.view;
// SourceFile: View.kt from classes.dex
public final class ViewKt$doOnDetach$1 implements android.view.View$OnAttachStateChangeListener {
    final kotlin.jvm.functions.Function1 $action;
    final android.view.View $this_doOnDetach;

    public <init>(android.view.View, kotlin.jvm.functions.Function1):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.core.view.ViewKt$doOnDetach$1->$this_doOnDetach:android.view.View
        // field-ref: androidx.core.view.ViewKt$doOnDetach$1->$action:kotlin.jvm.functions.Function1
        // invoke: java.lang.Object.<init>():void
    }
    public onViewAttachedToWindow(android.view.View):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "view"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
    }
    public onViewDetachedFromWindow(android.view.View):void {
        // registers=4, insnsUnits=19, instructions=9, tries=0
        // const-string: "view"
        // type-ref: android.view.View$OnAttachStateChangeListener
        // field-ref: androidx.core.view.ViewKt$doOnDetach$1->$this_doOnDetach:android.view.View
        // field-ref: androidx.core.view.ViewKt$doOnDetach$1->$action:kotlin.jvm.functions.Function1
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.view.View.removeOnAttachStateChangeListener(android.view.View$OnAttachStateChangeListener):void
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
    }
}
