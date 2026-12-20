package androidx.core.view;
// SourceFile: WindowInsetsCompat.java from classes.dex
class WindowInsetsCompat$Impl21 extends androidx.core.view.WindowInsetsCompat$Impl20 {
    private androidx.core.graphics.Insets mStableInsets;

    <init>(androidx.core.view.WindowInsetsCompat, android.view.WindowInsets):void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl21->mStableInsets:androidx.core.graphics.Insets
        // invoke: androidx.core.view.WindowInsetsCompat$Impl20.<init>(androidx.core.view.WindowInsetsCompat, android.view.WindowInsets):void
    }
    <init>(androidx.core.view.WindowInsetsCompat, androidx.core.view.WindowInsetsCompat$Impl21):void {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl21->mStableInsets:androidx.core.graphics.Insets
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl21->mStableInsets:androidx.core.graphics.Insets
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl21->mStableInsets:androidx.core.graphics.Insets
        // invoke: androidx.core.view.WindowInsetsCompat$Impl20.<init>(androidx.core.view.WindowInsetsCompat, androidx.core.view.WindowInsetsCompat$Impl20):void
    }
    consumeStableInsets():androidx.core.view.WindowInsetsCompat {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl21->mPlatformInsets:android.view.WindowInsets
        // invoke: android.view.WindowInsets.consumeStableInsets():android.view.WindowInsets
        // invoke: androidx.core.view.WindowInsetsCompat.toWindowInsetsCompat(android.view.WindowInsets):androidx.core.view.WindowInsetsCompat
    }
    consumeSystemWindowInsets():androidx.core.view.WindowInsetsCompat {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl21->mPlatformInsets:android.view.WindowInsets
        // invoke: android.view.WindowInsets.consumeSystemWindowInsets():android.view.WindowInsets
        // invoke: androidx.core.view.WindowInsetsCompat.toWindowInsetsCompat(android.view.WindowInsets):androidx.core.view.WindowInsetsCompat
    }
    final getStableInsets():androidx.core.graphics.Insets {
        // registers=5, insnsUnits=37, instructions=19, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl21->mStableInsets:androidx.core.graphics.Insets
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl21->mPlatformInsets:android.view.WindowInsets
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl21->mPlatformInsets:android.view.WindowInsets
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl21->mPlatformInsets:android.view.WindowInsets
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl21->mPlatformInsets:android.view.WindowInsets
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl21->mStableInsets:androidx.core.graphics.Insets
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl21->mStableInsets:androidx.core.graphics.Insets
        // invoke: android.view.WindowInsets.getStableInsetLeft():int
        // invoke: android.view.WindowInsets.getStableInsetTop():int
        // invoke: android.view.WindowInsets.getStableInsetRight():int
        // invoke: android.view.WindowInsets.getStableInsetBottom():int
        // invoke: androidx.core.graphics.Insets.of(int, int, int, int):androidx.core.graphics.Insets
    }
    isConsumed():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl21->mPlatformInsets:android.view.WindowInsets
        // invoke: android.view.WindowInsets.isConsumed():boolean
    }
    public setStableInsets(androidx.core.graphics.Insets):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl21->mStableInsets:androidx.core.graphics.Insets
    }
}
