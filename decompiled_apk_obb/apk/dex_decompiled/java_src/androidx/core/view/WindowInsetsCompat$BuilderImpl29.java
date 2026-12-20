package androidx.core.view;
// SourceFile: WindowInsetsCompat.java from classes.dex
class WindowInsetsCompat$BuilderImpl29 extends androidx.core.view.WindowInsetsCompat$BuilderImpl {
    final android.view.WindowInsets$Builder mPlatBuilder;

    <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: android.view.WindowInsets$Builder
        // field-ref: androidx.core.view.WindowInsetsCompat$BuilderImpl29->mPlatBuilder:android.view.WindowInsets$Builder
        // invoke: androidx.core.view.WindowInsetsCompat$BuilderImpl.<init>():void
        // invoke: android.view.WindowInsets$Builder.<init>():void
    }
    <init>(androidx.core.view.WindowInsetsCompat):void {
        // registers=3, insnsUnits=23, instructions=11, tries=0
        // type-ref: android.view.WindowInsets$Builder
        // type-ref: android.view.WindowInsets$Builder
        // field-ref: androidx.core.view.WindowInsetsCompat$BuilderImpl29->mPlatBuilder:android.view.WindowInsets$Builder
        // invoke: androidx.core.view.WindowInsetsCompat$BuilderImpl.<init>(androidx.core.view.WindowInsetsCompat):void
        // invoke: androidx.core.view.WindowInsetsCompat.toWindowInsets():android.view.WindowInsets
        // invoke: android.view.WindowInsets$Builder.<init>(android.view.WindowInsets):void
        // invoke: android.view.WindowInsets$Builder.<init>():void
    }
    build():androidx.core.view.WindowInsetsCompat {
        // registers=3, insnsUnits=19, instructions=9, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat$BuilderImpl29->mPlatBuilder:android.view.WindowInsets$Builder
        // field-ref: androidx.core.view.WindowInsetsCompat$BuilderImpl29->mInsetsTypeMask:androidx.core.graphics.Insets[]
        // invoke: androidx.core.view.WindowInsetsCompat$BuilderImpl29.applyInsetTypes():void
        // invoke: android.view.WindowInsets$Builder.build():android.view.WindowInsets
        // invoke: androidx.core.view.WindowInsetsCompat.toWindowInsetsCompat(android.view.WindowInsets):androidx.core.view.WindowInsetsCompat
        // invoke: androidx.core.view.WindowInsetsCompat.setOverriddenInsets(androidx.core.graphics.Insets[]):void
    }
    setDisplayCutout(androidx.core.view.DisplayCutoutCompat):void {
        // registers=3, insnsUnits=14, instructions=8, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat$BuilderImpl29->mPlatBuilder:android.view.WindowInsets$Builder
        // invoke: androidx.core.view.DisplayCutoutCompat.unwrap():android.view.DisplayCutout
        // invoke: android.view.WindowInsets$Builder.setDisplayCutout(android.view.DisplayCutout):android.view.WindowInsets$Builder
    }
    setMandatorySystemGestureInsets(androidx.core.graphics.Insets):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat$BuilderImpl29->mPlatBuilder:android.view.WindowInsets$Builder
        // invoke: androidx.core.graphics.Insets.toPlatformInsets():android.graphics.Insets
        // invoke: android.view.WindowInsets$Builder.setMandatorySystemGestureInsets(android.graphics.Insets):android.view.WindowInsets$Builder
    }
    setStableInsets(androidx.core.graphics.Insets):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat$BuilderImpl29->mPlatBuilder:android.view.WindowInsets$Builder
        // invoke: androidx.core.graphics.Insets.toPlatformInsets():android.graphics.Insets
        // invoke: android.view.WindowInsets$Builder.setStableInsets(android.graphics.Insets):android.view.WindowInsets$Builder
    }
    setSystemGestureInsets(androidx.core.graphics.Insets):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat$BuilderImpl29->mPlatBuilder:android.view.WindowInsets$Builder
        // invoke: androidx.core.graphics.Insets.toPlatformInsets():android.graphics.Insets
        // invoke: android.view.WindowInsets$Builder.setSystemGestureInsets(android.graphics.Insets):android.view.WindowInsets$Builder
    }
    setSystemWindowInsets(androidx.core.graphics.Insets):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat$BuilderImpl29->mPlatBuilder:android.view.WindowInsets$Builder
        // invoke: androidx.core.graphics.Insets.toPlatformInsets():android.graphics.Insets
        // invoke: android.view.WindowInsets$Builder.setSystemWindowInsets(android.graphics.Insets):android.view.WindowInsets$Builder
    }
    setTappableElementInsets(androidx.core.graphics.Insets):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat$BuilderImpl29->mPlatBuilder:android.view.WindowInsets$Builder
        // invoke: androidx.core.graphics.Insets.toPlatformInsets():android.graphics.Insets
        // invoke: android.view.WindowInsets$Builder.setTappableElementInsets(android.graphics.Insets):android.view.WindowInsets$Builder
    }
}
