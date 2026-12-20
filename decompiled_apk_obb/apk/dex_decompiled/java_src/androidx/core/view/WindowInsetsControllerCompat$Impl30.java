package androidx.core.view;
// SourceFile: WindowInsetsControllerCompat.java from classes.dex
class WindowInsetsControllerCompat$Impl30 extends androidx.core.view.WindowInsetsControllerCompat$Impl {
    final androidx.core.view.WindowInsetsControllerCompat mCompatController;
    final android.view.WindowInsetsController mInsetsController;
    private final androidx.collection.SimpleArrayMap mListeners;

    <init>(android.view.Window, androidx.core.view.WindowInsetsControllerCompat):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // invoke: android.view.Window.getInsetsController():android.view.WindowInsetsController
        // invoke: androidx.core.view.WindowInsetsControllerCompat$Impl30.<init>(android.view.WindowInsetsController, androidx.core.view.WindowInsetsControllerCompat):void
    }
    <init>(android.view.WindowInsetsController, androidx.core.view.WindowInsetsControllerCompat):void {
        // registers=4, insnsUnits=15, instructions=7, tries=0
        // type-ref: androidx.collection.SimpleArrayMap
        // field-ref: androidx.core.view.WindowInsetsControllerCompat$Impl30->mListeners:androidx.collection.SimpleArrayMap
        // field-ref: androidx.core.view.WindowInsetsControllerCompat$Impl30->mInsetsController:android.view.WindowInsetsController
        // field-ref: androidx.core.view.WindowInsetsControllerCompat$Impl30->mCompatController:androidx.core.view.WindowInsetsControllerCompat
        // invoke: androidx.core.view.WindowInsetsControllerCompat$Impl.<init>():void
        // invoke: androidx.collection.SimpleArrayMap.<init>():void
    }
    addOnControllableInsetsChangedListener(androidx.core.view.WindowInsetsControllerCompat$OnControllableInsetsChangedListener):void {
        // registers=4, insnsUnits=25, instructions=12, tries=0
        // type-ref: androidx.core.view.WindowInsetsControllerCompat$Impl30$2
        // field-ref: androidx.core.view.WindowInsetsControllerCompat$Impl30->mListeners:androidx.collection.SimpleArrayMap
        // field-ref: androidx.core.view.WindowInsetsControllerCompat$Impl30->mListeners:androidx.collection.SimpleArrayMap
        // field-ref: androidx.core.view.WindowInsetsControllerCompat$Impl30->mInsetsController:android.view.WindowInsetsController
        // invoke: androidx.collection.SimpleArrayMap.containsKey(java.lang.Object):boolean
        // invoke: androidx.core.view.WindowInsetsControllerCompat$Impl30$2.<init>(androidx.core.view.WindowInsetsControllerCompat$Impl30, androidx.core.view.WindowInsetsControllerCompat$OnControllableInsetsChangedListener):void
        // invoke: androidx.collection.SimpleArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.view.WindowInsetsController.addOnControllableInsetsChangedListener(android.view.WindowInsetsController$OnControllableInsetsChangedListener):void
    }
    controlWindowInsetsAnimation(int, long, android.view.animation.Interpolator, android.os.CancellationSignal, androidx.core.view.WindowInsetsAnimationControlListenerCompat):void {
        // registers=14, insnsUnits=15, instructions=9, tries=0
        // type-ref: androidx.core.view.WindowInsetsControllerCompat$Impl30$1
        // field-ref: androidx.core.view.WindowInsetsControllerCompat$Impl30->mInsetsController:android.view.WindowInsetsController
        // invoke: androidx.core.view.WindowInsetsControllerCompat$Impl30$1.<init>(androidx.core.view.WindowInsetsControllerCompat$Impl30, androidx.core.view.WindowInsetsAnimationControlListenerCompat):void
        // invoke: android.view.WindowInsetsController.controlWindowInsetsAnimation(int, long, android.view.animation.Interpolator, android.os.CancellationSignal, android.view.WindowInsetsAnimationControlListener):void
    }
    getSystemBarsBehavior():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.WindowInsetsControllerCompat$Impl30->mInsetsController:android.view.WindowInsetsController
        // invoke: android.view.WindowInsetsController.getSystemBarsBehavior():int
    }
    hide(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.WindowInsetsControllerCompat$Impl30->mInsetsController:android.view.WindowInsetsController
        // invoke: android.view.WindowInsetsController.hide(int):void
    }
    public isAppearanceLightNavigationBars():boolean {
        // registers=2, insnsUnits=14, instructions=9, tries=0
        // field-ref: androidx.core.view.WindowInsetsControllerCompat$Impl30->mInsetsController:android.view.WindowInsetsController
        // invoke: android.view.WindowInsetsController.getSystemBarsAppearance():int
    }
    public isAppearanceLightStatusBars():boolean {
        // registers=2, insnsUnits=14, instructions=9, tries=0
        // field-ref: androidx.core.view.WindowInsetsControllerCompat$Impl30->mInsetsController:android.view.WindowInsetsController
        // invoke: android.view.WindowInsetsController.getSystemBarsAppearance():int
    }
    removeOnControllableInsetsChangedListener(androidx.core.view.WindowInsetsControllerCompat$OnControllableInsetsChangedListener):void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // type-ref: android.view.WindowInsetsController$OnControllableInsetsChangedListener
        // field-ref: androidx.core.view.WindowInsetsControllerCompat$Impl30->mListeners:androidx.collection.SimpleArrayMap
        // field-ref: androidx.core.view.WindowInsetsControllerCompat$Impl30->mInsetsController:android.view.WindowInsetsController
        // invoke: androidx.collection.SimpleArrayMap.remove(java.lang.Object):java.lang.Object
        // invoke: android.view.WindowInsetsController.removeOnControllableInsetsChangedListener(android.view.WindowInsetsController$OnControllableInsetsChangedListener):void
    }
    public setAppearanceLightNavigationBars(boolean):void {
        // registers=4, insnsUnits=17, instructions=9, tries=0
        // field-ref: androidx.core.view.WindowInsetsControllerCompat$Impl30->mInsetsController:android.view.WindowInsetsController
        // field-ref: androidx.core.view.WindowInsetsControllerCompat$Impl30->mInsetsController:android.view.WindowInsetsController
        // invoke: android.view.WindowInsetsController.setSystemBarsAppearance(int, int):void
        // invoke: android.view.WindowInsetsController.setSystemBarsAppearance(int, int):void
    }
    public setAppearanceLightStatusBars(boolean):void {
        // registers=4, insnsUnits=17, instructions=9, tries=0
        // field-ref: androidx.core.view.WindowInsetsControllerCompat$Impl30->mInsetsController:android.view.WindowInsetsController
        // field-ref: androidx.core.view.WindowInsetsControllerCompat$Impl30->mInsetsController:android.view.WindowInsetsController
        // invoke: android.view.WindowInsetsController.setSystemBarsAppearance(int, int):void
        // invoke: android.view.WindowInsetsController.setSystemBarsAppearance(int, int):void
    }
    setSystemBarsBehavior(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.WindowInsetsControllerCompat$Impl30->mInsetsController:android.view.WindowInsetsController
        // invoke: android.view.WindowInsetsController.setSystemBarsBehavior(int):void
    }
    show(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.WindowInsetsControllerCompat$Impl30->mInsetsController:android.view.WindowInsetsController
        // invoke: android.view.WindowInsetsController.show(int):void
    }
}
