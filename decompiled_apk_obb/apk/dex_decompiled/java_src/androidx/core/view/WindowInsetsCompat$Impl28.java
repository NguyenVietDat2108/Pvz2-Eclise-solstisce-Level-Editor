package androidx.core.view;
// SourceFile: WindowInsetsCompat.java from classes.dex
class WindowInsetsCompat$Impl28 extends androidx.core.view.WindowInsetsCompat$Impl21 {
    <init>(androidx.core.view.WindowInsetsCompat, android.view.WindowInsets):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.core.view.WindowInsetsCompat$Impl21.<init>(androidx.core.view.WindowInsetsCompat, android.view.WindowInsets):void
    }
    <init>(androidx.core.view.WindowInsetsCompat, androidx.core.view.WindowInsetsCompat$Impl28):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.core.view.WindowInsetsCompat$Impl21.<init>(androidx.core.view.WindowInsetsCompat, androidx.core.view.WindowInsetsCompat$Impl21):void
    }
    consumeDisplayCutout():androidx.core.view.WindowInsetsCompat {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl28->mPlatformInsets:android.view.WindowInsets
        // invoke: android.view.WindowInsets.consumeDisplayCutout():android.view.WindowInsets
        // invoke: androidx.core.view.WindowInsetsCompat.toWindowInsetsCompat(android.view.WindowInsets):androidx.core.view.WindowInsetsCompat
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=35, instructions=21, tries=0
        // type-ref: androidx.core.view.WindowInsetsCompat$Impl28
        // type-ref: androidx.core.view.WindowInsetsCompat$Impl28
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl28->mPlatformInsets:android.view.WindowInsets
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl28->mPlatformInsets:android.view.WindowInsets
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl28->mRootViewVisibleInsets:androidx.core.graphics.Insets
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl28->mRootViewVisibleInsets:androidx.core.graphics.Insets
        // invoke: java.util.Objects.equals(java.lang.Object, java.lang.Object):boolean
        // invoke: java.util.Objects.equals(java.lang.Object, java.lang.Object):boolean
    }
    getDisplayCutout():androidx.core.view.DisplayCutoutCompat {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl28->mPlatformInsets:android.view.WindowInsets
        // invoke: android.view.WindowInsets.getDisplayCutout():android.view.DisplayCutout
        // invoke: androidx.core.view.DisplayCutoutCompat.wrap(java.lang.Object):androidx.core.view.DisplayCutoutCompat
    }
    public hashCode():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl28->mPlatformInsets:android.view.WindowInsets
        // invoke: android.view.WindowInsets.hashCode():int
    }
}
