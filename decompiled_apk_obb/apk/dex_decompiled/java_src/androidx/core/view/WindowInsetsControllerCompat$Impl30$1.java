package androidx.core.view;
// SourceFile: WindowInsetsControllerCompat.java from classes.dex
class WindowInsetsControllerCompat$Impl30$1 implements android.view.WindowInsetsAnimationControlListener {
    private androidx.core.view.WindowInsetsAnimationControllerCompat mCompatAnimController;
    final androidx.core.view.WindowInsetsControllerCompat$Impl30 this$0;
    final androidx.core.view.WindowInsetsAnimationControlListenerCompat val$listener;

    <init>(androidx.core.view.WindowInsetsControllerCompat$Impl30, androidx.core.view.WindowInsetsAnimationControlListenerCompat):void {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.core.view.WindowInsetsControllerCompat$Impl30$1->this$0:androidx.core.view.WindowInsetsControllerCompat$Impl30
        // field-ref: androidx.core.view.WindowInsetsControllerCompat$Impl30$1->val$listener:androidx.core.view.WindowInsetsAnimationControlListenerCompat
        // field-ref: androidx.core.view.WindowInsetsControllerCompat$Impl30$1->mCompatAnimController:androidx.core.view.WindowInsetsAnimationControllerCompat
        // invoke: java.lang.Object.<init>():void
    }
    public onCancelled(android.view.WindowInsetsAnimationController):void {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // field-ref: androidx.core.view.WindowInsetsControllerCompat$Impl30$1->val$listener:androidx.core.view.WindowInsetsAnimationControlListenerCompat
        // field-ref: androidx.core.view.WindowInsetsControllerCompat$Impl30$1->mCompatAnimController:androidx.core.view.WindowInsetsAnimationControllerCompat
        // invoke: androidx.core.view.WindowInsetsAnimationControlListenerCompat.onCancelled(androidx.core.view.WindowInsetsAnimationControllerCompat):void
    }
    public onFinished(android.view.WindowInsetsAnimationController):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.core.view.WindowInsetsControllerCompat$Impl30$1->val$listener:androidx.core.view.WindowInsetsAnimationControlListenerCompat
        // field-ref: androidx.core.view.WindowInsetsControllerCompat$Impl30$1->mCompatAnimController:androidx.core.view.WindowInsetsAnimationControllerCompat
        // invoke: androidx.core.view.WindowInsetsAnimationControlListenerCompat.onFinished(androidx.core.view.WindowInsetsAnimationControllerCompat):void
    }
    public onReady(android.view.WindowInsetsAnimationController, int):void {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // type-ref: androidx.core.view.WindowInsetsAnimationControllerCompat
        // field-ref: androidx.core.view.WindowInsetsControllerCompat$Impl30$1->mCompatAnimController:androidx.core.view.WindowInsetsAnimationControllerCompat
        // field-ref: androidx.core.view.WindowInsetsControllerCompat$Impl30$1->val$listener:androidx.core.view.WindowInsetsAnimationControlListenerCompat
        // invoke: androidx.core.view.WindowInsetsAnimationControllerCompat.<init>(android.view.WindowInsetsAnimationController):void
        // invoke: androidx.core.view.WindowInsetsAnimationControlListenerCompat.onReady(androidx.core.view.WindowInsetsAnimationControllerCompat, int):void
    }
}
