package androidx.core.view;
// SourceFile: WindowInsetsControllerCompat.java from classes.dex
class WindowInsetsControllerCompat$Impl23 extends androidx.core.view.WindowInsetsControllerCompat$Impl20 {
    <init>(android.view.Window, android.view.View):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.core.view.WindowInsetsControllerCompat$Impl20.<init>(android.view.Window, android.view.View):void
    }
    public isAppearanceLightStatusBars():boolean {
        // registers=2, insnsUnits=18, instructions=11, tries=0
        // field-ref: androidx.core.view.WindowInsetsControllerCompat$Impl23->mWindow:android.view.Window
        // invoke: android.view.Window.getDecorView():android.view.View
        // invoke: android.view.View.getSystemUiVisibility():int
    }
    public setAppearanceLightStatusBars(boolean):void {
        // registers=3, insnsUnits=22, instructions=10, tries=0
        // invoke: androidx.core.view.WindowInsetsControllerCompat$Impl23.unsetWindowFlag(int):void
        // invoke: androidx.core.view.WindowInsetsControllerCompat$Impl23.setWindowFlag(int):void
        // invoke: androidx.core.view.WindowInsetsControllerCompat$Impl23.setSystemUiFlag(int):void
        // invoke: androidx.core.view.WindowInsetsControllerCompat$Impl23.unsetSystemUiFlag(int):void
    }
}
