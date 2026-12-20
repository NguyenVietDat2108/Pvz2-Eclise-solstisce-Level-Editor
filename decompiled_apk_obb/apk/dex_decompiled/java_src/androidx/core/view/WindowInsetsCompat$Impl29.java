package androidx.core.view;
// SourceFile: WindowInsetsCompat.java from classes.dex
class WindowInsetsCompat$Impl29 extends androidx.core.view.WindowInsetsCompat$Impl28 {
    private androidx.core.graphics.Insets mMandatorySystemGestureInsets;
    private androidx.core.graphics.Insets mSystemGestureInsets;
    private androidx.core.graphics.Insets mTappableElementInsets;

    <init>(androidx.core.view.WindowInsetsCompat, android.view.WindowInsets):void {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl29->mSystemGestureInsets:androidx.core.graphics.Insets
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl29->mMandatorySystemGestureInsets:androidx.core.graphics.Insets
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl29->mTappableElementInsets:androidx.core.graphics.Insets
        // invoke: androidx.core.view.WindowInsetsCompat$Impl28.<init>(androidx.core.view.WindowInsetsCompat, android.view.WindowInsets):void
    }
    <init>(androidx.core.view.WindowInsetsCompat, androidx.core.view.WindowInsetsCompat$Impl29):void {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl29->mSystemGestureInsets:androidx.core.graphics.Insets
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl29->mMandatorySystemGestureInsets:androidx.core.graphics.Insets
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl29->mTappableElementInsets:androidx.core.graphics.Insets
        // invoke: androidx.core.view.WindowInsetsCompat$Impl28.<init>(androidx.core.view.WindowInsetsCompat, androidx.core.view.WindowInsetsCompat$Impl28):void
    }
    getMandatorySystemGestureInsets():androidx.core.graphics.Insets {
        // registers=2, insnsUnits=19, instructions=10, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl29->mMandatorySystemGestureInsets:androidx.core.graphics.Insets
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl29->mPlatformInsets:android.view.WindowInsets
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl29->mMandatorySystemGestureInsets:androidx.core.graphics.Insets
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl29->mMandatorySystemGestureInsets:androidx.core.graphics.Insets
        // invoke: android.view.WindowInsets.getMandatorySystemGestureInsets():android.graphics.Insets
        // invoke: androidx.core.graphics.Insets.toCompatInsets(android.graphics.Insets):androidx.core.graphics.Insets
    }
    getSystemGestureInsets():androidx.core.graphics.Insets {
        // registers=2, insnsUnits=19, instructions=10, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl29->mSystemGestureInsets:androidx.core.graphics.Insets
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl29->mPlatformInsets:android.view.WindowInsets
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl29->mSystemGestureInsets:androidx.core.graphics.Insets
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl29->mSystemGestureInsets:androidx.core.graphics.Insets
        // invoke: android.view.WindowInsets.getSystemGestureInsets():android.graphics.Insets
        // invoke: androidx.core.graphics.Insets.toCompatInsets(android.graphics.Insets):androidx.core.graphics.Insets
    }
    getTappableElementInsets():androidx.core.graphics.Insets {
        // registers=2, insnsUnits=19, instructions=10, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl29->mTappableElementInsets:androidx.core.graphics.Insets
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl29->mPlatformInsets:android.view.WindowInsets
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl29->mTappableElementInsets:androidx.core.graphics.Insets
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl29->mTappableElementInsets:androidx.core.graphics.Insets
        // invoke: android.view.WindowInsets.getTappableElementInsets():android.graphics.Insets
        // invoke: androidx.core.graphics.Insets.toCompatInsets(android.graphics.Insets):androidx.core.graphics.Insets
    }
    inset(int, int, int, int):androidx.core.view.WindowInsetsCompat {
        // registers=6, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl29->mPlatformInsets:android.view.WindowInsets
        // invoke: android.view.WindowInsets.inset(int, int, int, int):android.view.WindowInsets
        // invoke: androidx.core.view.WindowInsetsCompat.toWindowInsetsCompat(android.view.WindowInsets):androidx.core.view.WindowInsetsCompat
    }
    public setStableInsets(androidx.core.graphics.Insets):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
}
