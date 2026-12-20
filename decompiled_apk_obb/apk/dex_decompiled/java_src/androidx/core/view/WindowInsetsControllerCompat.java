package androidx.core.view;
// SourceFile: WindowInsetsControllerCompat.java from classes.dex
public final class WindowInsetsControllerCompat {
    public static final int BEHAVIOR_SHOW_BARS_BY_SWIPE;
    public static final int BEHAVIOR_SHOW_BARS_BY_TOUCH;
    public static final int BEHAVIOR_SHOW_TRANSIENT_BARS_BY_SWIPE;
    private final androidx.core.view.WindowInsetsControllerCompat$Impl mImpl;

    public <init>(android.view.Window, android.view.View):void {
        // registers=5, insnsUnits=67, instructions=33, tries=0
        // type-ref: androidx.core.view.WindowInsetsControllerCompat$Impl30
        // type-ref: androidx.core.view.WindowInsetsControllerCompat$Impl26
        // type-ref: androidx.core.view.WindowInsetsControllerCompat$Impl23
        // type-ref: androidx.core.view.WindowInsetsControllerCompat$Impl20
        // type-ref: androidx.core.view.WindowInsetsControllerCompat$Impl
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.WindowInsetsControllerCompat->mImpl:androidx.core.view.WindowInsetsControllerCompat$Impl
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.WindowInsetsControllerCompat->mImpl:androidx.core.view.WindowInsetsControllerCompat$Impl
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.WindowInsetsControllerCompat->mImpl:androidx.core.view.WindowInsetsControllerCompat$Impl
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.WindowInsetsControllerCompat->mImpl:androidx.core.view.WindowInsetsControllerCompat$Impl
        // field-ref: androidx.core.view.WindowInsetsControllerCompat->mImpl:androidx.core.view.WindowInsetsControllerCompat$Impl
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.core.view.WindowInsetsControllerCompat$Impl30.<init>(android.view.Window, androidx.core.view.WindowInsetsControllerCompat):void
        // invoke: androidx.core.view.WindowInsetsControllerCompat$Impl26.<init>(android.view.Window, android.view.View):void
        // invoke: androidx.core.view.WindowInsetsControllerCompat$Impl23.<init>(android.view.Window, android.view.View):void
        // invoke: androidx.core.view.WindowInsetsControllerCompat$Impl20.<init>(android.view.Window, android.view.View):void
        // invoke: androidx.core.view.WindowInsetsControllerCompat$Impl.<init>():void
    }
    private <init>(android.view.WindowInsetsController):void {
        // registers=4, insnsUnits=25, instructions=12, tries=0
        // type-ref: androidx.core.view.WindowInsetsControllerCompat$Impl30
        // type-ref: androidx.core.view.WindowInsetsControllerCompat$Impl
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.WindowInsetsControllerCompat->mImpl:androidx.core.view.WindowInsetsControllerCompat$Impl
        // field-ref: androidx.core.view.WindowInsetsControllerCompat->mImpl:androidx.core.view.WindowInsetsControllerCompat$Impl
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.core.view.WindowInsetsControllerCompat$Impl30.<init>(android.view.WindowInsetsController, androidx.core.view.WindowInsetsControllerCompat):void
        // invoke: androidx.core.view.WindowInsetsControllerCompat$Impl.<init>():void
    }
    public static toWindowInsetsControllerCompat(android.view.WindowInsetsController):androidx.core.view.WindowInsetsControllerCompat {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.core.view.WindowInsetsControllerCompat
        // invoke: androidx.core.view.WindowInsetsControllerCompat.<init>(android.view.WindowInsetsController):void
    }
    public addOnControllableInsetsChangedListener(androidx.core.view.WindowInsetsControllerCompat$OnControllableInsetsChangedListener):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.WindowInsetsControllerCompat->mImpl:androidx.core.view.WindowInsetsControllerCompat$Impl
        // invoke: androidx.core.view.WindowInsetsControllerCompat$Impl.addOnControllableInsetsChangedListener(androidx.core.view.WindowInsetsControllerCompat$OnControllableInsetsChangedListener):void
    }
    public controlWindowInsetsAnimation(int, long, android.view.animation.Interpolator, android.os.CancellationSignal, androidx.core.view.WindowInsetsAnimationControlListenerCompat):void {
        // registers=14, insnsUnits=11, instructions=8, tries=0
        // field-ref: androidx.core.view.WindowInsetsControllerCompat->mImpl:androidx.core.view.WindowInsetsControllerCompat$Impl
        // invoke: androidx.core.view.WindowInsetsControllerCompat$Impl.controlWindowInsetsAnimation(int, long, android.view.animation.Interpolator, android.os.CancellationSignal, androidx.core.view.WindowInsetsAnimationControlListenerCompat):void
    }
    public getSystemBarsBehavior():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.WindowInsetsControllerCompat->mImpl:androidx.core.view.WindowInsetsControllerCompat$Impl
        // invoke: androidx.core.view.WindowInsetsControllerCompat$Impl.getSystemBarsBehavior():int
    }
    public hide(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.WindowInsetsControllerCompat->mImpl:androidx.core.view.WindowInsetsControllerCompat$Impl
        // invoke: androidx.core.view.WindowInsetsControllerCompat$Impl.hide(int):void
    }
    public isAppearanceLightNavigationBars():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.WindowInsetsControllerCompat->mImpl:androidx.core.view.WindowInsetsControllerCompat$Impl
        // invoke: androidx.core.view.WindowInsetsControllerCompat$Impl.isAppearanceLightNavigationBars():boolean
    }
    public isAppearanceLightStatusBars():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.WindowInsetsControllerCompat->mImpl:androidx.core.view.WindowInsetsControllerCompat$Impl
        // invoke: androidx.core.view.WindowInsetsControllerCompat$Impl.isAppearanceLightStatusBars():boolean
    }
    public removeOnControllableInsetsChangedListener(androidx.core.view.WindowInsetsControllerCompat$OnControllableInsetsChangedListener):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.WindowInsetsControllerCompat->mImpl:androidx.core.view.WindowInsetsControllerCompat$Impl
        // invoke: androidx.core.view.WindowInsetsControllerCompat$Impl.removeOnControllableInsetsChangedListener(androidx.core.view.WindowInsetsControllerCompat$OnControllableInsetsChangedListener):void
    }
    public setAppearanceLightNavigationBars(boolean):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.WindowInsetsControllerCompat->mImpl:androidx.core.view.WindowInsetsControllerCompat$Impl
        // invoke: androidx.core.view.WindowInsetsControllerCompat$Impl.setAppearanceLightNavigationBars(boolean):void
    }
    public setAppearanceLightStatusBars(boolean):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.WindowInsetsControllerCompat->mImpl:androidx.core.view.WindowInsetsControllerCompat$Impl
        // invoke: androidx.core.view.WindowInsetsControllerCompat$Impl.setAppearanceLightStatusBars(boolean):void
    }
    public setSystemBarsBehavior(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.WindowInsetsControllerCompat->mImpl:androidx.core.view.WindowInsetsControllerCompat$Impl
        // invoke: androidx.core.view.WindowInsetsControllerCompat$Impl.setSystemBarsBehavior(int):void
    }
    public show(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.WindowInsetsControllerCompat->mImpl:androidx.core.view.WindowInsetsControllerCompat$Impl
        // invoke: androidx.core.view.WindowInsetsControllerCompat$Impl.show(int):void
    }
}
