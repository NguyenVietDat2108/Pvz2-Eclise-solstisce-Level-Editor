package androidx.core.view;
// SourceFile: WindowInsetsCompat.java from classes.dex
class WindowInsetsCompat$Impl30 extends androidx.core.view.WindowInsetsCompat$Impl29 {
    static final androidx.core.view.WindowInsetsCompat CONSUMED;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // field-ref: android.view.WindowInsets->CONSUMED:android.view.WindowInsets
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl30->CONSUMED:androidx.core.view.WindowInsetsCompat
        // invoke: androidx.core.view.WindowInsetsCompat.toWindowInsetsCompat(android.view.WindowInsets):androidx.core.view.WindowInsetsCompat
    }
    <init>(androidx.core.view.WindowInsetsCompat, android.view.WindowInsets):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.core.view.WindowInsetsCompat$Impl29.<init>(androidx.core.view.WindowInsetsCompat, android.view.WindowInsets):void
    }
    <init>(androidx.core.view.WindowInsetsCompat, androidx.core.view.WindowInsetsCompat$Impl30):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.core.view.WindowInsetsCompat$Impl29.<init>(androidx.core.view.WindowInsetsCompat, androidx.core.view.WindowInsetsCompat$Impl29):void
    }
    final copyRootViewBounds(android.view.View):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public getInsets(int):androidx.core.graphics.Insets {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl30->mPlatformInsets:android.view.WindowInsets
        // invoke: androidx.core.view.WindowInsetsCompat$TypeImpl30.toPlatformType(int):int
        // invoke: android.view.WindowInsets.getInsets(int):android.graphics.Insets
        // invoke: androidx.core.graphics.Insets.toCompatInsets(android.graphics.Insets):androidx.core.graphics.Insets
    }
    public getInsetsIgnoringVisibility(int):androidx.core.graphics.Insets {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl30->mPlatformInsets:android.view.WindowInsets
        // invoke: androidx.core.view.WindowInsetsCompat$TypeImpl30.toPlatformType(int):int
        // invoke: android.view.WindowInsets.getInsetsIgnoringVisibility(int):android.graphics.Insets
        // invoke: androidx.core.graphics.Insets.toCompatInsets(android.graphics.Insets):androidx.core.graphics.Insets
    }
    public isVisible(int):boolean {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl30->mPlatformInsets:android.view.WindowInsets
        // invoke: androidx.core.view.WindowInsetsCompat$TypeImpl30.toPlatformType(int):int
        // invoke: android.view.WindowInsets.isVisible(int):boolean
    }
}
