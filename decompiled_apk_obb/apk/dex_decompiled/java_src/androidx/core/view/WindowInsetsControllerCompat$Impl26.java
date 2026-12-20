package androidx.core.view;
// SourceFile: WindowInsetsControllerCompat.java from classes.dex
class WindowInsetsControllerCompat$Impl26 extends androidx.core.view.WindowInsetsControllerCompat$Impl23 {
    <init>(android.view.Window, android.view.View):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.core.view.WindowInsetsControllerCompat$Impl23.<init>(android.view.Window, android.view.View):void
    }
    public isAppearanceLightNavigationBars():boolean {
        // registers=2, insnsUnits=18, instructions=11, tries=0
        // field-ref: androidx.core.view.WindowInsetsControllerCompat$Impl26->mWindow:android.view.Window
        // invoke: android.view.Window.getDecorView():android.view.View
        // invoke: android.view.View.getSystemUiVisibility():int
    }
    public setAppearanceLightNavigationBars(boolean):void {
        // registers=3, insnsUnits=22, instructions=10, tries=0
        // invoke: androidx.core.view.WindowInsetsControllerCompat$Impl26.unsetWindowFlag(int):void
        // invoke: androidx.core.view.WindowInsetsControllerCompat$Impl26.setWindowFlag(int):void
        // invoke: androidx.core.view.WindowInsetsControllerCompat$Impl26.setSystemUiFlag(int):void
        // invoke: androidx.core.view.WindowInsetsControllerCompat$Impl26.unsetSystemUiFlag(int):void
    }
}
