package androidx.core.view;
// SourceFile: WindowInsetsAnimationControllerCompat.java from classes.dex
public final class WindowInsetsAnimationControllerCompat {
    private final androidx.core.view.WindowInsetsAnimationControllerCompat$Impl mImpl;

    <init>():void {
        // registers=4, insnsUnits=51, instructions=23, tries=0
        // const-string: "On API 30+, the constructor taking a "
        // const-string: " as parameter"
        // type-ref: androidx.core.view.WindowInsetsAnimationControllerCompat$Impl
        // type-ref: java.lang.UnsupportedOperationException
        // type-ref: java.lang.StringBuilder
        // type-ref: android.view.WindowInsetsAnimationController
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.WindowInsetsAnimationControllerCompat->mImpl:androidx.core.view.WindowInsetsAnimationControllerCompat$Impl
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.core.view.WindowInsetsAnimationControllerCompat$Impl.<init>():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    <init>(android.view.WindowInsetsAnimationController):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // type-ref: androidx.core.view.WindowInsetsAnimationControllerCompat$Impl30
        // field-ref: androidx.core.view.WindowInsetsAnimationControllerCompat->mImpl:androidx.core.view.WindowInsetsAnimationControllerCompat$Impl
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.core.view.WindowInsetsAnimationControllerCompat$Impl30.<init>(android.view.WindowInsetsAnimationController):void
    }
    public finish(boolean):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.WindowInsetsAnimationControllerCompat->mImpl:androidx.core.view.WindowInsetsAnimationControllerCompat$Impl
        // invoke: androidx.core.view.WindowInsetsAnimationControllerCompat$Impl.finish(boolean):void
    }
    public getCurrentAlpha():float {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.WindowInsetsAnimationControllerCompat->mImpl:androidx.core.view.WindowInsetsAnimationControllerCompat$Impl
        // invoke: androidx.core.view.WindowInsetsAnimationControllerCompat$Impl.getCurrentAlpha():float
    }
    public getCurrentFraction():float {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.WindowInsetsAnimationControllerCompat->mImpl:androidx.core.view.WindowInsetsAnimationControllerCompat$Impl
        // invoke: androidx.core.view.WindowInsetsAnimationControllerCompat$Impl.getCurrentFraction():float
    }
    public getCurrentInsets():androidx.core.graphics.Insets {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.WindowInsetsAnimationControllerCompat->mImpl:androidx.core.view.WindowInsetsAnimationControllerCompat$Impl
        // invoke: androidx.core.view.WindowInsetsAnimationControllerCompat$Impl.getCurrentInsets():androidx.core.graphics.Insets
    }
    public getHiddenStateInsets():androidx.core.graphics.Insets {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.WindowInsetsAnimationControllerCompat->mImpl:androidx.core.view.WindowInsetsAnimationControllerCompat$Impl
        // invoke: androidx.core.view.WindowInsetsAnimationControllerCompat$Impl.getHiddenStateInsets():androidx.core.graphics.Insets
    }
    public getShownStateInsets():androidx.core.graphics.Insets {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.WindowInsetsAnimationControllerCompat->mImpl:androidx.core.view.WindowInsetsAnimationControllerCompat$Impl
        // invoke: androidx.core.view.WindowInsetsAnimationControllerCompat$Impl.getShownStateInsets():androidx.core.graphics.Insets
    }
    public getTypes():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.WindowInsetsAnimationControllerCompat->mImpl:androidx.core.view.WindowInsetsAnimationControllerCompat$Impl
        // invoke: androidx.core.view.WindowInsetsAnimationControllerCompat$Impl.getTypes():int
    }
    public isCancelled():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.WindowInsetsAnimationControllerCompat->mImpl:androidx.core.view.WindowInsetsAnimationControllerCompat$Impl
        // invoke: androidx.core.view.WindowInsetsAnimationControllerCompat$Impl.isCancelled():boolean
    }
    public isFinished():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.WindowInsetsAnimationControllerCompat->mImpl:androidx.core.view.WindowInsetsAnimationControllerCompat$Impl
        // invoke: androidx.core.view.WindowInsetsAnimationControllerCompat$Impl.isFinished():boolean
    }
    public isReady():boolean {
        // registers=2, insnsUnits=16, instructions=10, tries=0
        // invoke: androidx.core.view.WindowInsetsAnimationControllerCompat.isFinished():boolean
        // invoke: androidx.core.view.WindowInsetsAnimationControllerCompat.isCancelled():boolean
    }
    public setInsetsAndAlpha(androidx.core.graphics.Insets, float, float):void {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.WindowInsetsAnimationControllerCompat->mImpl:androidx.core.view.WindowInsetsAnimationControllerCompat$Impl
        // invoke: androidx.core.view.WindowInsetsAnimationControllerCompat$Impl.setInsetsAndAlpha(androidx.core.graphics.Insets, float, float):void
    }
}
