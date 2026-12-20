package androidx.core.view;
// SourceFile: WindowInsetsCompat.java from classes.dex
class WindowInsetsCompat$BuilderImpl30 extends androidx.core.view.WindowInsetsCompat$BuilderImpl29 {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.core.view.WindowInsetsCompat$BuilderImpl29.<init>():void
    }
    <init>(androidx.core.view.WindowInsetsCompat):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.core.view.WindowInsetsCompat$BuilderImpl29.<init>(androidx.core.view.WindowInsetsCompat):void
    }
    setInsets(int, androidx.core.graphics.Insets):void {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat$BuilderImpl30->mPlatBuilder:android.view.WindowInsets$Builder
        // invoke: androidx.core.view.WindowInsetsCompat$TypeImpl30.toPlatformType(int):int
        // invoke: androidx.core.graphics.Insets.toPlatformInsets():android.graphics.Insets
        // invoke: android.view.WindowInsets$Builder.setInsets(int, android.graphics.Insets):android.view.WindowInsets$Builder
    }
    setInsetsIgnoringVisibility(int, androidx.core.graphics.Insets):void {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat$BuilderImpl30->mPlatBuilder:android.view.WindowInsets$Builder
        // invoke: androidx.core.view.WindowInsetsCompat$TypeImpl30.toPlatformType(int):int
        // invoke: androidx.core.graphics.Insets.toPlatformInsets():android.graphics.Insets
        // invoke: android.view.WindowInsets$Builder.setInsetsIgnoringVisibility(int, android.graphics.Insets):android.view.WindowInsets$Builder
    }
    setVisible(int, boolean):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat$BuilderImpl30->mPlatBuilder:android.view.WindowInsets$Builder
        // invoke: androidx.core.view.WindowInsetsCompat$TypeImpl30.toPlatformType(int):int
        // invoke: android.view.WindowInsets$Builder.setVisible(int, boolean):android.view.WindowInsets$Builder
    }
}
