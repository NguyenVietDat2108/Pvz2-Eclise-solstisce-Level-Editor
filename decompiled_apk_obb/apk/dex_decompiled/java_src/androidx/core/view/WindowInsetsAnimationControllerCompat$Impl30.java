package androidx.core.view;
// SourceFile: WindowInsetsAnimationControllerCompat.java from classes.dex
class WindowInsetsAnimationControllerCompat$Impl30 extends androidx.core.view.WindowInsetsAnimationControllerCompat$Impl {
    private final android.view.WindowInsetsAnimationController mController;

    <init>(android.view.WindowInsetsAnimationController):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.WindowInsetsAnimationControllerCompat$Impl30->mController:android.view.WindowInsetsAnimationController
        // invoke: androidx.core.view.WindowInsetsAnimationControllerCompat$Impl.<init>():void
    }
    finish(boolean):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.WindowInsetsAnimationControllerCompat$Impl30->mController:android.view.WindowInsetsAnimationController
        // invoke: android.view.WindowInsetsAnimationController.finish(boolean):void
    }
    public getCurrentAlpha():float {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.WindowInsetsAnimationControllerCompat$Impl30->mController:android.view.WindowInsetsAnimationController
        // invoke: android.view.WindowInsetsAnimationController.getCurrentAlpha():float
    }
    public getCurrentFraction():float {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.WindowInsetsAnimationControllerCompat$Impl30->mController:android.view.WindowInsetsAnimationController
        // invoke: android.view.WindowInsetsAnimationController.getCurrentFraction():float
    }
    public getCurrentInsets():androidx.core.graphics.Insets {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.core.view.WindowInsetsAnimationControllerCompat$Impl30->mController:android.view.WindowInsetsAnimationController
        // invoke: android.view.WindowInsetsAnimationController.getCurrentInsets():android.graphics.Insets
        // invoke: androidx.core.graphics.Insets.toCompatInsets(android.graphics.Insets):androidx.core.graphics.Insets
    }
    public getHiddenStateInsets():androidx.core.graphics.Insets {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.core.view.WindowInsetsAnimationControllerCompat$Impl30->mController:android.view.WindowInsetsAnimationController
        // invoke: android.view.WindowInsetsAnimationController.getHiddenStateInsets():android.graphics.Insets
        // invoke: androidx.core.graphics.Insets.toCompatInsets(android.graphics.Insets):androidx.core.graphics.Insets
    }
    public getShownStateInsets():androidx.core.graphics.Insets {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.core.view.WindowInsetsAnimationControllerCompat$Impl30->mController:android.view.WindowInsetsAnimationController
        // invoke: android.view.WindowInsetsAnimationController.getShownStateInsets():android.graphics.Insets
        // invoke: androidx.core.graphics.Insets.toCompatInsets(android.graphics.Insets):androidx.core.graphics.Insets
    }
    public getTypes():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.WindowInsetsAnimationControllerCompat$Impl30->mController:android.view.WindowInsetsAnimationController
        // invoke: android.view.WindowInsetsAnimationController.getTypes():int
    }
    isCancelled():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.WindowInsetsAnimationControllerCompat$Impl30->mController:android.view.WindowInsetsAnimationController
        // invoke: android.view.WindowInsetsAnimationController.isCancelled():boolean
    }
    isFinished():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.WindowInsetsAnimationControllerCompat$Impl30->mController:android.view.WindowInsetsAnimationController
        // invoke: android.view.WindowInsetsAnimationController.isFinished():boolean
    }
    public isReady():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.WindowInsetsAnimationControllerCompat$Impl30->mController:android.view.WindowInsetsAnimationController
        // invoke: android.view.WindowInsetsAnimationController.isReady():boolean
    }
    public setInsetsAndAlpha(androidx.core.graphics.Insets, float, float):void {
        // registers=5, insnsUnits=14, instructions=8, tries=0
        // field-ref: androidx.core.view.WindowInsetsAnimationControllerCompat$Impl30->mController:android.view.WindowInsetsAnimationController
        // invoke: androidx.core.graphics.Insets.toPlatformInsets():android.graphics.Insets
        // invoke: android.view.WindowInsetsAnimationController.setInsetsAndAlpha(android.graphics.Insets, float, float):void
    }
}
