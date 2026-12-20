package androidx.core.view;
// SourceFile: WindowInsetsControllerCompat.java from classes.dex
class WindowInsetsControllerCompat$Impl20$1 implements java.lang.Runnable {
    final androidx.core.view.WindowInsetsControllerCompat$Impl20 this$0;
    final android.view.View val$finalView;

    <init>(androidx.core.view.WindowInsetsControllerCompat$Impl20, android.view.View):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.core.view.WindowInsetsControllerCompat$Impl20$1->this$0:androidx.core.view.WindowInsetsControllerCompat$Impl20
        // field-ref: androidx.core.view.WindowInsetsControllerCompat$Impl20$1->val$finalView:android.view.View
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=4, insnsUnits=21, instructions=11, tries=0
        // const-string: "input_method"
        // type-ref: android.view.inputmethod.InputMethodManager
        // field-ref: androidx.core.view.WindowInsetsControllerCompat$Impl20$1->val$finalView:android.view.View
        // field-ref: androidx.core.view.WindowInsetsControllerCompat$Impl20$1->val$finalView:android.view.View
        // invoke: android.view.View.getContext():android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.view.inputmethod.InputMethodManager.showSoftInput(android.view.View, int):boolean
    }
}
