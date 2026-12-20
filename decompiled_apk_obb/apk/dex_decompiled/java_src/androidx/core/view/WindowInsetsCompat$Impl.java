package androidx.core.view;
// SourceFile: WindowInsetsCompat.java from classes.dex
class WindowInsetsCompat$Impl {
    static final androidx.core.view.WindowInsetsCompat CONSUMED;
    final androidx.core.view.WindowInsetsCompat mHost;

    static <clinit>():void {
        // registers=1, insnsUnits=24, instructions=12, tries=0
        // type-ref: androidx.core.view.WindowInsetsCompat$Builder
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl->CONSUMED:androidx.core.view.WindowInsetsCompat
        // invoke: androidx.core.view.WindowInsetsCompat$Builder.<init>():void
        // invoke: androidx.core.view.WindowInsetsCompat$Builder.build():androidx.core.view.WindowInsetsCompat
        // invoke: androidx.core.view.WindowInsetsCompat.consumeDisplayCutout():androidx.core.view.WindowInsetsCompat
        // invoke: androidx.core.view.WindowInsetsCompat.consumeStableInsets():androidx.core.view.WindowInsetsCompat
        // invoke: androidx.core.view.WindowInsetsCompat.consumeSystemWindowInsets():androidx.core.view.WindowInsetsCompat
    }
    <init>(androidx.core.view.WindowInsetsCompat):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl->mHost:androidx.core.view.WindowInsetsCompat
        // invoke: java.lang.Object.<init>():void
    }
    consumeDisplayCutout():androidx.core.view.WindowInsetsCompat {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl->mHost:androidx.core.view.WindowInsetsCompat
    }
    consumeStableInsets():androidx.core.view.WindowInsetsCompat {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl->mHost:androidx.core.view.WindowInsetsCompat
    }
    consumeSystemWindowInsets():androidx.core.view.WindowInsetsCompat {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl->mHost:androidx.core.view.WindowInsetsCompat
    }
    copyRootViewBounds(android.view.View):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    copyWindowDataInto(androidx.core.view.WindowInsetsCompat):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=77, instructions=42, tries=0
        // type-ref: androidx.core.view.WindowInsetsCompat$Impl
        // type-ref: androidx.core.view.WindowInsetsCompat$Impl
        // invoke: androidx.core.view.WindowInsetsCompat$Impl.isRound():boolean
        // invoke: androidx.core.view.WindowInsetsCompat$Impl.isRound():boolean
        // invoke: androidx.core.view.WindowInsetsCompat$Impl.isConsumed():boolean
        // invoke: androidx.core.view.WindowInsetsCompat$Impl.isConsumed():boolean
        // invoke: androidx.core.view.WindowInsetsCompat$Impl.getSystemWindowInsets():androidx.core.graphics.Insets
        // invoke: androidx.core.view.WindowInsetsCompat$Impl.getSystemWindowInsets():androidx.core.graphics.Insets
        // invoke: androidx.core.util.ObjectsCompat.equals(java.lang.Object, java.lang.Object):boolean
        // invoke: androidx.core.view.WindowInsetsCompat$Impl.getStableInsets():androidx.core.graphics.Insets
        // invoke: androidx.core.view.WindowInsetsCompat$Impl.getStableInsets():androidx.core.graphics.Insets
        // invoke: androidx.core.util.ObjectsCompat.equals(java.lang.Object, java.lang.Object):boolean
        // invoke: androidx.core.view.WindowInsetsCompat$Impl.getDisplayCutout():androidx.core.view.DisplayCutoutCompat
        // invoke: androidx.core.view.WindowInsetsCompat$Impl.getDisplayCutout():androidx.core.view.DisplayCutoutCompat
        // invoke: androidx.core.util.ObjectsCompat.equals(java.lang.Object, java.lang.Object):boolean
    }
    getDisplayCutout():androidx.core.view.DisplayCutoutCompat {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    getInsets(int):androidx.core.graphics.Insets {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.graphics.Insets->NONE:androidx.core.graphics.Insets
    }
    getInsetsIgnoringVisibility(int):androidx.core.graphics.Insets {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // const-string: "Unable to query the maximum insets for IME"
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: androidx.core.graphics.Insets->NONE:androidx.core.graphics.Insets
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    getMandatorySystemGestureInsets():androidx.core.graphics.Insets {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.core.view.WindowInsetsCompat$Impl.getSystemWindowInsets():androidx.core.graphics.Insets
    }
    getStableInsets():androidx.core.graphics.Insets {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.graphics.Insets->NONE:androidx.core.graphics.Insets
    }
    getSystemGestureInsets():androidx.core.graphics.Insets {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.core.view.WindowInsetsCompat$Impl.getSystemWindowInsets():androidx.core.graphics.Insets
    }
    getSystemWindowInsets():androidx.core.graphics.Insets {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.graphics.Insets->NONE:androidx.core.graphics.Insets
    }
    getTappableElementInsets():androidx.core.graphics.Insets {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.core.view.WindowInsetsCompat$Impl.getSystemWindowInsets():androidx.core.graphics.Insets
    }
    public hashCode():int {
        // registers=4, insnsUnits=51, instructions=29, tries=0
        // type-ref: java.lang.Object[]
        // invoke: androidx.core.view.WindowInsetsCompat$Impl.isRound():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: androidx.core.view.WindowInsetsCompat$Impl.isConsumed():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: androidx.core.view.WindowInsetsCompat$Impl.getSystemWindowInsets():androidx.core.graphics.Insets
        // invoke: androidx.core.view.WindowInsetsCompat$Impl.getStableInsets():androidx.core.graphics.Insets
        // invoke: androidx.core.view.WindowInsetsCompat$Impl.getDisplayCutout():androidx.core.view.DisplayCutoutCompat
        // invoke: androidx.core.util.ObjectsCompat.hash(java.lang.Object[]):int
    }
    inset(int, int, int, int):androidx.core.view.WindowInsetsCompat {
        // registers=5, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl->CONSUMED:androidx.core.view.WindowInsetsCompat
    }
    isConsumed():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    isRound():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    isVisible(int):boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public setOverriddenInsets(androidx.core.graphics.Insets[]):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    setRootViewData(androidx.core.graphics.Insets):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    setRootWindowInsets(androidx.core.view.WindowInsetsCompat):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public setStableInsets(androidx.core.graphics.Insets):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
}
