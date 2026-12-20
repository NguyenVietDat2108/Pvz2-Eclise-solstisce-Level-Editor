package androidx.core.view;
// SourceFile: WindowInsetsCompat.java from classes.dex
public class WindowInsetsCompat {
    public static final androidx.core.view.WindowInsetsCompat CONSUMED;
    private static final java.lang.String TAG;
    private final androidx.core.view.WindowInsetsCompat$Impl mImpl;

    static <clinit>():void {
        // registers=2, insnsUnits=16, instructions=9, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl30->CONSUMED:androidx.core.view.WindowInsetsCompat
        // field-ref: androidx.core.view.WindowInsetsCompat->CONSUMED:androidx.core.view.WindowInsetsCompat
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl->CONSUMED:androidx.core.view.WindowInsetsCompat
        // field-ref: androidx.core.view.WindowInsetsCompat->CONSUMED:androidx.core.view.WindowInsetsCompat
    }
    private <init>(android.view.WindowInsets):void {
        // registers=4, insnsUnits=81, instructions=40, tries=0
        // type-ref: androidx.core.view.WindowInsetsCompat$Impl30
        // type-ref: androidx.core.view.WindowInsetsCompat$Impl29
        // type-ref: androidx.core.view.WindowInsetsCompat$Impl28
        // type-ref: androidx.core.view.WindowInsetsCompat$Impl21
        // type-ref: androidx.core.view.WindowInsetsCompat$Impl20
        // type-ref: androidx.core.view.WindowInsetsCompat$Impl
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.WindowInsetsCompat->mImpl:androidx.core.view.WindowInsetsCompat$Impl
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.WindowInsetsCompat->mImpl:androidx.core.view.WindowInsetsCompat$Impl
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.WindowInsetsCompat->mImpl:androidx.core.view.WindowInsetsCompat$Impl
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.WindowInsetsCompat->mImpl:androidx.core.view.WindowInsetsCompat$Impl
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.WindowInsetsCompat->mImpl:androidx.core.view.WindowInsetsCompat$Impl
        // field-ref: androidx.core.view.WindowInsetsCompat->mImpl:androidx.core.view.WindowInsetsCompat$Impl
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.core.view.WindowInsetsCompat$Impl30.<init>(androidx.core.view.WindowInsetsCompat, android.view.WindowInsets):void
        // invoke: androidx.core.view.WindowInsetsCompat$Impl29.<init>(androidx.core.view.WindowInsetsCompat, android.view.WindowInsets):void
        // invoke: androidx.core.view.WindowInsetsCompat$Impl28.<init>(androidx.core.view.WindowInsetsCompat, android.view.WindowInsets):void
        // invoke: androidx.core.view.WindowInsetsCompat$Impl21.<init>(androidx.core.view.WindowInsetsCompat, android.view.WindowInsets):void
        // invoke: androidx.core.view.WindowInsetsCompat$Impl20.<init>(androidx.core.view.WindowInsetsCompat, android.view.WindowInsets):void
        // invoke: androidx.core.view.WindowInsetsCompat$Impl.<init>(androidx.core.view.WindowInsetsCompat):void
    }
    public <init>(androidx.core.view.WindowInsetsCompat):void {
        // registers=4, insnsUnits=131, instructions=67, tries=0
        // type-ref: androidx.core.view.WindowInsetsCompat$Impl30
        // type-ref: androidx.core.view.WindowInsetsCompat$Impl30
        // type-ref: androidx.core.view.WindowInsetsCompat$Impl30
        // type-ref: androidx.core.view.WindowInsetsCompat$Impl29
        // type-ref: androidx.core.view.WindowInsetsCompat$Impl29
        // type-ref: androidx.core.view.WindowInsetsCompat$Impl29
        // type-ref: androidx.core.view.WindowInsetsCompat$Impl28
        // type-ref: androidx.core.view.WindowInsetsCompat$Impl28
        // type-ref: androidx.core.view.WindowInsetsCompat$Impl28
        // type-ref: androidx.core.view.WindowInsetsCompat$Impl21
        // type-ref: androidx.core.view.WindowInsetsCompat$Impl21
        // type-ref: androidx.core.view.WindowInsetsCompat$Impl21
        // type-ref: androidx.core.view.WindowInsetsCompat$Impl20
        // type-ref: androidx.core.view.WindowInsetsCompat$Impl20
        // type-ref: androidx.core.view.WindowInsetsCompat$Impl20
        // type-ref: androidx.core.view.WindowInsetsCompat$Impl
        // type-ref: androidx.core.view.WindowInsetsCompat$Impl
        // field-ref: androidx.core.view.WindowInsetsCompat->mImpl:androidx.core.view.WindowInsetsCompat$Impl
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.WindowInsetsCompat->mImpl:androidx.core.view.WindowInsetsCompat$Impl
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.WindowInsetsCompat->mImpl:androidx.core.view.WindowInsetsCompat$Impl
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.WindowInsetsCompat->mImpl:androidx.core.view.WindowInsetsCompat$Impl
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.WindowInsetsCompat->mImpl:androidx.core.view.WindowInsetsCompat$Impl
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.WindowInsetsCompat->mImpl:androidx.core.view.WindowInsetsCompat$Impl
        // field-ref: androidx.core.view.WindowInsetsCompat->mImpl:androidx.core.view.WindowInsetsCompat$Impl
        // field-ref: androidx.core.view.WindowInsetsCompat->mImpl:androidx.core.view.WindowInsetsCompat$Impl
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.core.view.WindowInsetsCompat$Impl30.<init>(androidx.core.view.WindowInsetsCompat, androidx.core.view.WindowInsetsCompat$Impl30):void
        // invoke: androidx.core.view.WindowInsetsCompat$Impl29.<init>(androidx.core.view.WindowInsetsCompat, androidx.core.view.WindowInsetsCompat$Impl29):void
        // invoke: androidx.core.view.WindowInsetsCompat$Impl28.<init>(androidx.core.view.WindowInsetsCompat, androidx.core.view.WindowInsetsCompat$Impl28):void
        // invoke: androidx.core.view.WindowInsetsCompat$Impl21.<init>(androidx.core.view.WindowInsetsCompat, androidx.core.view.WindowInsetsCompat$Impl21):void
        // invoke: androidx.core.view.WindowInsetsCompat$Impl20.<init>(androidx.core.view.WindowInsetsCompat, androidx.core.view.WindowInsetsCompat$Impl20):void
        // invoke: androidx.core.view.WindowInsetsCompat$Impl.<init>(androidx.core.view.WindowInsetsCompat):void
        // invoke: androidx.core.view.WindowInsetsCompat$Impl.copyWindowDataInto(androidx.core.view.WindowInsetsCompat):void
        // invoke: androidx.core.view.WindowInsetsCompat$Impl.<init>(androidx.core.view.WindowInsetsCompat):void
    }
    static insetInsets(androidx.core.graphics.Insets, int, int, int, int):androidx.core.graphics.Insets {
        // registers=10, insnsUnits=43, instructions=25, tries=0
        // field-ref: androidx.core.graphics.Insets->left:int
        // field-ref: androidx.core.graphics.Insets->top:int
        // field-ref: androidx.core.graphics.Insets->right:int
        // field-ref: androidx.core.graphics.Insets->bottom:int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: androidx.core.graphics.Insets.of(int, int, int, int):androidx.core.graphics.Insets
    }
    public static toWindowInsetsCompat(android.view.WindowInsets):androidx.core.view.WindowInsetsCompat {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // invoke: androidx.core.view.WindowInsetsCompat.toWindowInsetsCompat(android.view.WindowInsets, android.view.View):androidx.core.view.WindowInsetsCompat
    }
    public static toWindowInsetsCompat(android.view.WindowInsets, android.view.View):androidx.core.view.WindowInsetsCompat {
        // registers=3, insnsUnits=34, instructions=16, tries=0
        // type-ref: androidx.core.view.WindowInsetsCompat
        // type-ref: android.view.WindowInsets
        // invoke: androidx.core.util.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: androidx.core.view.WindowInsetsCompat.<init>(android.view.WindowInsets):void
        // invoke: android.view.View.isAttachedToWindow():boolean
        // invoke: androidx.core.view.ViewCompat.getRootWindowInsets(android.view.View):androidx.core.view.WindowInsetsCompat
        // invoke: androidx.core.view.WindowInsetsCompat.setRootWindowInsets(androidx.core.view.WindowInsetsCompat):void
        // invoke: android.view.View.getRootView():android.view.View
        // invoke: androidx.core.view.WindowInsetsCompat.copyRootViewBounds(android.view.View):void
    }
    public consumeDisplayCutout():androidx.core.view.WindowInsetsCompat {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat->mImpl:androidx.core.view.WindowInsetsCompat$Impl
        // invoke: androidx.core.view.WindowInsetsCompat$Impl.consumeDisplayCutout():androidx.core.view.WindowInsetsCompat
    }
    public consumeStableInsets():androidx.core.view.WindowInsetsCompat {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat->mImpl:androidx.core.view.WindowInsetsCompat$Impl
        // invoke: androidx.core.view.WindowInsetsCompat$Impl.consumeStableInsets():androidx.core.view.WindowInsetsCompat
    }
    public consumeSystemWindowInsets():androidx.core.view.WindowInsetsCompat {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat->mImpl:androidx.core.view.WindowInsetsCompat$Impl
        // invoke: androidx.core.view.WindowInsetsCompat$Impl.consumeSystemWindowInsets():androidx.core.view.WindowInsetsCompat
    }
    copyRootViewBounds(android.view.View):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat->mImpl:androidx.core.view.WindowInsetsCompat$Impl
        // invoke: androidx.core.view.WindowInsetsCompat$Impl.copyRootViewBounds(android.view.View):void
    }
    public equals(java.lang.Object):boolean {
        // registers=3, insnsUnits=21, instructions=13, tries=0
        // type-ref: androidx.core.view.WindowInsetsCompat
        // type-ref: androidx.core.view.WindowInsetsCompat
        // field-ref: androidx.core.view.WindowInsetsCompat->mImpl:androidx.core.view.WindowInsetsCompat$Impl
        // field-ref: androidx.core.view.WindowInsetsCompat->mImpl:androidx.core.view.WindowInsetsCompat$Impl
        // invoke: androidx.core.util.ObjectsCompat.equals(java.lang.Object, java.lang.Object):boolean
    }
    public getDisplayCutout():androidx.core.view.DisplayCutoutCompat {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat->mImpl:androidx.core.view.WindowInsetsCompat$Impl
        // invoke: androidx.core.view.WindowInsetsCompat$Impl.getDisplayCutout():androidx.core.view.DisplayCutoutCompat
    }
    public getInsets(int):androidx.core.graphics.Insets {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat->mImpl:androidx.core.view.WindowInsetsCompat$Impl
        // invoke: androidx.core.view.WindowInsetsCompat$Impl.getInsets(int):androidx.core.graphics.Insets
    }
    public getInsetsIgnoringVisibility(int):androidx.core.graphics.Insets {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat->mImpl:androidx.core.view.WindowInsetsCompat$Impl
        // invoke: androidx.core.view.WindowInsetsCompat$Impl.getInsetsIgnoringVisibility(int):androidx.core.graphics.Insets
    }
    public getMandatorySystemGestureInsets():androidx.core.graphics.Insets {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat->mImpl:androidx.core.view.WindowInsetsCompat$Impl
        // invoke: androidx.core.view.WindowInsetsCompat$Impl.getMandatorySystemGestureInsets():androidx.core.graphics.Insets
    }
    public getStableInsetBottom():int {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat->mImpl:androidx.core.view.WindowInsetsCompat$Impl
        // field-ref: androidx.core.graphics.Insets->bottom:int
        // invoke: androidx.core.view.WindowInsetsCompat$Impl.getStableInsets():androidx.core.graphics.Insets
    }
    public getStableInsetLeft():int {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat->mImpl:androidx.core.view.WindowInsetsCompat$Impl
        // field-ref: androidx.core.graphics.Insets->left:int
        // invoke: androidx.core.view.WindowInsetsCompat$Impl.getStableInsets():androidx.core.graphics.Insets
    }
    public getStableInsetRight():int {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat->mImpl:androidx.core.view.WindowInsetsCompat$Impl
        // field-ref: androidx.core.graphics.Insets->right:int
        // invoke: androidx.core.view.WindowInsetsCompat$Impl.getStableInsets():androidx.core.graphics.Insets
    }
    public getStableInsetTop():int {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat->mImpl:androidx.core.view.WindowInsetsCompat$Impl
        // field-ref: androidx.core.graphics.Insets->top:int
        // invoke: androidx.core.view.WindowInsetsCompat$Impl.getStableInsets():androidx.core.graphics.Insets
    }
    public getStableInsets():androidx.core.graphics.Insets {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat->mImpl:androidx.core.view.WindowInsetsCompat$Impl
        // invoke: androidx.core.view.WindowInsetsCompat$Impl.getStableInsets():androidx.core.graphics.Insets
    }
    public getSystemGestureInsets():androidx.core.graphics.Insets {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat->mImpl:androidx.core.view.WindowInsetsCompat$Impl
        // invoke: androidx.core.view.WindowInsetsCompat$Impl.getSystemGestureInsets():androidx.core.graphics.Insets
    }
    public getSystemWindowInsetBottom():int {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat->mImpl:androidx.core.view.WindowInsetsCompat$Impl
        // field-ref: androidx.core.graphics.Insets->bottom:int
        // invoke: androidx.core.view.WindowInsetsCompat$Impl.getSystemWindowInsets():androidx.core.graphics.Insets
    }
    public getSystemWindowInsetLeft():int {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat->mImpl:androidx.core.view.WindowInsetsCompat$Impl
        // field-ref: androidx.core.graphics.Insets->left:int
        // invoke: androidx.core.view.WindowInsetsCompat$Impl.getSystemWindowInsets():androidx.core.graphics.Insets
    }
    public getSystemWindowInsetRight():int {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat->mImpl:androidx.core.view.WindowInsetsCompat$Impl
        // field-ref: androidx.core.graphics.Insets->right:int
        // invoke: androidx.core.view.WindowInsetsCompat$Impl.getSystemWindowInsets():androidx.core.graphics.Insets
    }
    public getSystemWindowInsetTop():int {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat->mImpl:androidx.core.view.WindowInsetsCompat$Impl
        // field-ref: androidx.core.graphics.Insets->top:int
        // invoke: androidx.core.view.WindowInsetsCompat$Impl.getSystemWindowInsets():androidx.core.graphics.Insets
    }
    public getSystemWindowInsets():androidx.core.graphics.Insets {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat->mImpl:androidx.core.view.WindowInsetsCompat$Impl
        // invoke: androidx.core.view.WindowInsetsCompat$Impl.getSystemWindowInsets():androidx.core.graphics.Insets
    }
    public getTappableElementInsets():androidx.core.graphics.Insets {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat->mImpl:androidx.core.view.WindowInsetsCompat$Impl
        // invoke: androidx.core.view.WindowInsetsCompat$Impl.getTappableElementInsets():androidx.core.graphics.Insets
    }
    public hasInsets():boolean {
        // registers=3, insnsUnits=48, instructions=27, tries=0
        // field-ref: androidx.core.graphics.Insets->NONE:androidx.core.graphics.Insets
        // field-ref: androidx.core.graphics.Insets->NONE:androidx.core.graphics.Insets
        // invoke: androidx.core.view.WindowInsetsCompat$Type.all():int
        // invoke: androidx.core.view.WindowInsetsCompat.getInsets(int):androidx.core.graphics.Insets
        // invoke: androidx.core.graphics.Insets.equals(java.lang.Object):boolean
        // invoke: androidx.core.view.WindowInsetsCompat$Type.all():int
        // invoke: androidx.core.view.WindowInsetsCompat$Type.ime():int
        // invoke: androidx.core.view.WindowInsetsCompat.getInsetsIgnoringVisibility(int):androidx.core.graphics.Insets
        // invoke: androidx.core.graphics.Insets.equals(java.lang.Object):boolean
        // invoke: androidx.core.view.WindowInsetsCompat.getDisplayCutout():androidx.core.view.DisplayCutoutCompat
    }
    public hasStableInsets():boolean {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat->mImpl:androidx.core.view.WindowInsetsCompat$Impl
        // field-ref: androidx.core.graphics.Insets->NONE:androidx.core.graphics.Insets
        // invoke: androidx.core.view.WindowInsetsCompat$Impl.getStableInsets():androidx.core.graphics.Insets
        // invoke: androidx.core.graphics.Insets.equals(java.lang.Object):boolean
    }
    public hasSystemWindowInsets():boolean {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat->mImpl:androidx.core.view.WindowInsetsCompat$Impl
        // field-ref: androidx.core.graphics.Insets->NONE:androidx.core.graphics.Insets
        // invoke: androidx.core.view.WindowInsetsCompat$Impl.getSystemWindowInsets():androidx.core.graphics.Insets
        // invoke: androidx.core.graphics.Insets.equals(java.lang.Object):boolean
    }
    public hashCode():int {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat->mImpl:androidx.core.view.WindowInsetsCompat$Impl
        // invoke: androidx.core.view.WindowInsetsCompat$Impl.hashCode():int
    }
    public inset(int, int, int, int):androidx.core.view.WindowInsetsCompat {
        // registers=6, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat->mImpl:androidx.core.view.WindowInsetsCompat$Impl
        // invoke: androidx.core.view.WindowInsetsCompat$Impl.inset(int, int, int, int):androidx.core.view.WindowInsetsCompat
    }
    public inset(androidx.core.graphics.Insets):androidx.core.view.WindowInsetsCompat {
        // registers=5, insnsUnits=13, instructions=7, tries=0
        // field-ref: androidx.core.graphics.Insets->left:int
        // field-ref: androidx.core.graphics.Insets->top:int
        // field-ref: androidx.core.graphics.Insets->right:int
        // field-ref: androidx.core.graphics.Insets->bottom:int
        // invoke: androidx.core.view.WindowInsetsCompat.inset(int, int, int, int):androidx.core.view.WindowInsetsCompat
    }
    public isConsumed():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat->mImpl:androidx.core.view.WindowInsetsCompat$Impl
        // invoke: androidx.core.view.WindowInsetsCompat$Impl.isConsumed():boolean
    }
    public isRound():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat->mImpl:androidx.core.view.WindowInsetsCompat$Impl
        // invoke: androidx.core.view.WindowInsetsCompat$Impl.isRound():boolean
    }
    public isVisible(int):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat->mImpl:androidx.core.view.WindowInsetsCompat$Impl
        // invoke: androidx.core.view.WindowInsetsCompat$Impl.isVisible(int):boolean
    }
    public replaceSystemWindowInsets(int, int, int, int):androidx.core.view.WindowInsetsCompat {
        // registers=6, insnsUnits=18, instructions=9, tries=0
        // type-ref: androidx.core.view.WindowInsetsCompat$Builder
        // invoke: androidx.core.view.WindowInsetsCompat$Builder.<init>(androidx.core.view.WindowInsetsCompat):void
        // invoke: androidx.core.graphics.Insets.of(int, int, int, int):androidx.core.graphics.Insets
        // invoke: androidx.core.view.WindowInsetsCompat$Builder.setSystemWindowInsets(androidx.core.graphics.Insets):androidx.core.view.WindowInsetsCompat$Builder
        // invoke: androidx.core.view.WindowInsetsCompat$Builder.build():androidx.core.view.WindowInsetsCompat
    }
    public replaceSystemWindowInsets(android.graphics.Rect):androidx.core.view.WindowInsetsCompat {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // type-ref: androidx.core.view.WindowInsetsCompat$Builder
        // invoke: androidx.core.view.WindowInsetsCompat$Builder.<init>(androidx.core.view.WindowInsetsCompat):void
        // invoke: androidx.core.graphics.Insets.of(android.graphics.Rect):androidx.core.graphics.Insets
        // invoke: androidx.core.view.WindowInsetsCompat$Builder.setSystemWindowInsets(androidx.core.graphics.Insets):androidx.core.view.WindowInsetsCompat$Builder
        // invoke: androidx.core.view.WindowInsetsCompat$Builder.build():androidx.core.view.WindowInsetsCompat
    }
    setOverriddenInsets(androidx.core.graphics.Insets[]):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat->mImpl:androidx.core.view.WindowInsetsCompat$Impl
        // invoke: androidx.core.view.WindowInsetsCompat$Impl.setOverriddenInsets(androidx.core.graphics.Insets[]):void
    }
    setRootViewData(androidx.core.graphics.Insets):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat->mImpl:androidx.core.view.WindowInsetsCompat$Impl
        // invoke: androidx.core.view.WindowInsetsCompat$Impl.setRootViewData(androidx.core.graphics.Insets):void
    }
    setRootWindowInsets(androidx.core.view.WindowInsetsCompat):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat->mImpl:androidx.core.view.WindowInsetsCompat$Impl
        // invoke: androidx.core.view.WindowInsetsCompat$Impl.setRootWindowInsets(androidx.core.view.WindowInsetsCompat):void
    }
    setStableInsets(androidx.core.graphics.Insets):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat->mImpl:androidx.core.view.WindowInsetsCompat$Impl
        // invoke: androidx.core.view.WindowInsetsCompat$Impl.setStableInsets(androidx.core.graphics.Insets):void
    }
    public toWindowInsets():android.view.WindowInsets {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // type-ref: androidx.core.view.WindowInsetsCompat$Impl20
        // type-ref: androidx.core.view.WindowInsetsCompat$Impl20
        // field-ref: androidx.core.view.WindowInsetsCompat->mImpl:androidx.core.view.WindowInsetsCompat$Impl
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl20->mPlatformInsets:android.view.WindowInsets
    }
}
