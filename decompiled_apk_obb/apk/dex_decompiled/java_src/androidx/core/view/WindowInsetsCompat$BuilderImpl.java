package androidx.core.view;
// SourceFile: WindowInsetsCompat.java from classes.dex
class WindowInsetsCompat$BuilderImpl {
    private final androidx.core.view.WindowInsetsCompat mInsets;
    androidx.core.graphics.Insets[] mInsetsTypeMask;

    <init>():void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // type-ref: androidx.core.view.WindowInsetsCompat
        // type-ref: androidx.core.view.WindowInsetsCompat
        // invoke: androidx.core.view.WindowInsetsCompat.<init>(androidx.core.view.WindowInsetsCompat):void
        // invoke: androidx.core.view.WindowInsetsCompat$BuilderImpl.<init>(androidx.core.view.WindowInsetsCompat):void
    }
    <init>(androidx.core.view.WindowInsetsCompat):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat$BuilderImpl->mInsets:androidx.core.view.WindowInsetsCompat
        // invoke: java.lang.Object.<init>():void
    }
    protected final applyInsetTypes():void {
        // registers=6, insnsUnits=89, instructions=44, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat$BuilderImpl->mInsetsTypeMask:androidx.core.graphics.Insets[]
        // field-ref: androidx.core.view.WindowInsetsCompat$BuilderImpl->mInsetsTypeMask:androidx.core.graphics.Insets[]
        // field-ref: androidx.core.view.WindowInsetsCompat$BuilderImpl->mInsets:androidx.core.view.WindowInsetsCompat
        // field-ref: androidx.core.view.WindowInsetsCompat$BuilderImpl->mInsets:androidx.core.view.WindowInsetsCompat
        // field-ref: androidx.core.view.WindowInsetsCompat$BuilderImpl->mInsetsTypeMask:androidx.core.graphics.Insets[]
        // field-ref: androidx.core.view.WindowInsetsCompat$BuilderImpl->mInsetsTypeMask:androidx.core.graphics.Insets[]
        // field-ref: androidx.core.view.WindowInsetsCompat$BuilderImpl->mInsetsTypeMask:androidx.core.graphics.Insets[]
        // invoke: androidx.core.view.WindowInsetsCompat$Type.indexOf(int):int
        // invoke: androidx.core.view.WindowInsetsCompat$Type.indexOf(int):int
        // invoke: androidx.core.view.WindowInsetsCompat.getInsets(int):androidx.core.graphics.Insets
        // invoke: androidx.core.view.WindowInsetsCompat.getInsets(int):androidx.core.graphics.Insets
        // invoke: androidx.core.graphics.Insets.max(androidx.core.graphics.Insets, androidx.core.graphics.Insets):androidx.core.graphics.Insets
        // invoke: androidx.core.view.WindowInsetsCompat$BuilderImpl.setSystemWindowInsets(androidx.core.graphics.Insets):void
        // invoke: androidx.core.view.WindowInsetsCompat$Type.indexOf(int):int
        // invoke: androidx.core.view.WindowInsetsCompat$BuilderImpl.setSystemGestureInsets(androidx.core.graphics.Insets):void
        // invoke: androidx.core.view.WindowInsetsCompat$Type.indexOf(int):int
        // invoke: androidx.core.view.WindowInsetsCompat$BuilderImpl.setMandatorySystemGestureInsets(androidx.core.graphics.Insets):void
        // invoke: androidx.core.view.WindowInsetsCompat$Type.indexOf(int):int
        // invoke: androidx.core.view.WindowInsetsCompat$BuilderImpl.setTappableElementInsets(androidx.core.graphics.Insets):void
    }
    build():androidx.core.view.WindowInsetsCompat {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat$BuilderImpl->mInsets:androidx.core.view.WindowInsetsCompat
        // invoke: androidx.core.view.WindowInsetsCompat$BuilderImpl.applyInsetTypes():void
    }
    setDisplayCutout(androidx.core.view.DisplayCutoutCompat):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    setInsets(int, androidx.core.graphics.Insets):void {
        // registers=6, insnsUnits=32, instructions=18, tries=0
        // type-ref: androidx.core.graphics.Insets[]
        // field-ref: androidx.core.view.WindowInsetsCompat$BuilderImpl->mInsetsTypeMask:androidx.core.graphics.Insets[]
        // field-ref: androidx.core.view.WindowInsetsCompat$BuilderImpl->mInsetsTypeMask:androidx.core.graphics.Insets[]
        // field-ref: androidx.core.view.WindowInsetsCompat$BuilderImpl->mInsetsTypeMask:androidx.core.graphics.Insets[]
        // invoke: androidx.core.view.WindowInsetsCompat$Type.indexOf(int):int
    }
    setInsetsIgnoringVisibility(int, androidx.core.graphics.Insets):void {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // const-string: "Ignoring visibility inset not available for IME"
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    setMandatorySystemGestureInsets(androidx.core.graphics.Insets):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    setStableInsets(androidx.core.graphics.Insets):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    setSystemGestureInsets(androidx.core.graphics.Insets):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    setSystemWindowInsets(androidx.core.graphics.Insets):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    setTappableElementInsets(androidx.core.graphics.Insets):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    setVisible(int, boolean):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
}
