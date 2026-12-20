package androidx.core.view;
// SourceFile: WindowInsetsControllerCompat.java from classes.dex
class WindowInsetsControllerCompat$Impl20 extends androidx.core.view.WindowInsetsControllerCompat$Impl {
    private final android.view.View mView;
    protected final android.view.Window mWindow;

    <init>(android.view.Window, android.view.View):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.core.view.WindowInsetsControllerCompat$Impl20->mWindow:android.view.Window
        // field-ref: androidx.core.view.WindowInsetsControllerCompat$Impl20->mView:android.view.View
        // invoke: androidx.core.view.WindowInsetsControllerCompat$Impl.<init>():void
    }
    private hideForType(int):void {
        // registers=4, insnsUnits=49, instructions=27, tries=0
        // const-string: "input_method"
        // type-ref: android.view.inputmethod.InputMethodManager
        // field-ref: androidx.core.view.WindowInsetsControllerCompat$Impl20->mWindow:android.view.Window
        // field-ref: androidx.core.view.WindowInsetsControllerCompat$Impl20->mWindow:android.view.Window
        // invoke: android.view.Window.getContext():android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.view.Window.getDecorView():android.view.View
        // invoke: android.view.View.getWindowToken():android.os.IBinder
        // invoke: android.view.inputmethod.InputMethodManager.hideSoftInputFromWindow(android.os.IBinder, int):boolean
        // invoke: androidx.core.view.WindowInsetsControllerCompat$Impl20.setSystemUiFlag(int):void
        // invoke: androidx.core.view.WindowInsetsControllerCompat$Impl20.setSystemUiFlag(int):void
    }
    private showForType(int):void {
        // registers=3, insnsUnits=79, instructions=40, tries=0
        // type-ref: androidx.core.view.WindowInsetsControllerCompat$Impl20$1
        // field-ref: androidx.core.view.WindowInsetsControllerCompat$Impl20->mView:android.view.View
        // field-ref: androidx.core.view.WindowInsetsControllerCompat$Impl20->mWindow:android.view.Window
        // field-ref: androidx.core.view.WindowInsetsControllerCompat$Impl20->mWindow:android.view.Window
        // invoke: android.view.View.isInEditMode():boolean
        // invoke: android.view.View.onCheckIsTextEditor():boolean
        // invoke: android.view.View.requestFocus():boolean
        // invoke: android.view.Window.getCurrentFocus():android.view.View
        // invoke: android.view.Window.findViewById(int):android.view.View
        // invoke: android.view.View.hasWindowFocus():boolean
        // invoke: androidx.core.view.WindowInsetsControllerCompat$Impl20$1.<init>(androidx.core.view.WindowInsetsControllerCompat$Impl20, android.view.View):void
        // invoke: android.view.View.post(java.lang.Runnable):boolean
        // invoke: androidx.core.view.WindowInsetsControllerCompat$Impl20.unsetSystemUiFlag(int):void
        // invoke: androidx.core.view.WindowInsetsControllerCompat$Impl20.unsetSystemUiFlag(int):void
        // invoke: androidx.core.view.WindowInsetsControllerCompat$Impl20.unsetWindowFlag(int):void
    }
    addOnControllableInsetsChangedListener(androidx.core.view.WindowInsetsControllerCompat$OnControllableInsetsChangedListener):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    controlWindowInsetsAnimation(int, long, android.view.animation.Interpolator, android.os.CancellationSignal, androidx.core.view.WindowInsetsAnimationControlListenerCompat):void {
        // registers=7, insnsUnits=1, instructions=1, tries=0
    }
    getSystemBarsBehavior():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    hide(int):void {
        // registers=4, insnsUnits=17, instructions=10, tries=0
        // invoke: androidx.core.view.WindowInsetsControllerCompat$Impl20.hideForType(int):void
    }
    removeOnControllableInsetsChangedListener(androidx.core.view.WindowInsetsControllerCompat$OnControllableInsetsChangedListener):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    setSystemBarsBehavior(int):void {
        // registers=5, insnsUnits=33, instructions=17, tries=0
        // invoke: androidx.core.view.WindowInsetsControllerCompat$Impl20.unsetSystemUiFlag(int):void
        // invoke: androidx.core.view.WindowInsetsControllerCompat$Impl20.setSystemUiFlag(int):void
        // invoke: androidx.core.view.WindowInsetsControllerCompat$Impl20.unsetSystemUiFlag(int):void
        // invoke: androidx.core.view.WindowInsetsControllerCompat$Impl20.setSystemUiFlag(int):void
        // invoke: androidx.core.view.WindowInsetsControllerCompat$Impl20.unsetSystemUiFlag(int):void
    }
    protected setSystemUiFlag(int):void {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // field-ref: androidx.core.view.WindowInsetsControllerCompat$Impl20->mWindow:android.view.Window
        // invoke: android.view.Window.getDecorView():android.view.View
        // invoke: android.view.View.getSystemUiVisibility():int
        // invoke: android.view.View.setSystemUiVisibility(int):void
    }
    protected setWindowFlag(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.WindowInsetsControllerCompat$Impl20->mWindow:android.view.Window
        // invoke: android.view.Window.addFlags(int):void
    }
    show(int):void {
        // registers=4, insnsUnits=17, instructions=10, tries=0
        // invoke: androidx.core.view.WindowInsetsControllerCompat$Impl20.showForType(int):void
    }
    protected unsetSystemUiFlag(int):void {
        // registers=4, insnsUnits=17, instructions=9, tries=0
        // field-ref: androidx.core.view.WindowInsetsControllerCompat$Impl20->mWindow:android.view.Window
        // invoke: android.view.Window.getDecorView():android.view.View
        // invoke: android.view.View.getSystemUiVisibility():int
        // invoke: android.view.View.setSystemUiVisibility(int):void
    }
    protected unsetWindowFlag(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.WindowInsetsControllerCompat$Impl20->mWindow:android.view.Window
        // invoke: android.view.Window.clearFlags(int):void
    }
}
