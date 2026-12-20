package androidx.core.view;
// SourceFile: WindowInsetsAnimationCompat.java from classes.dex
public final class WindowInsetsAnimationCompat$BoundsCompat {
    private final androidx.core.graphics.Insets mLowerBound;
    private final androidx.core.graphics.Insets mUpperBound;

    private <init>(android.view.WindowInsetsAnimation$Bounds):void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$BoundsCompat->mLowerBound:androidx.core.graphics.Insets
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$BoundsCompat->mUpperBound:androidx.core.graphics.Insets
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.core.view.WindowInsetsAnimationCompat$Impl30.getLowerBounds(android.view.WindowInsetsAnimation$Bounds):androidx.core.graphics.Insets
        // invoke: androidx.core.view.WindowInsetsAnimationCompat$Impl30.getHigherBounds(android.view.WindowInsetsAnimation$Bounds):androidx.core.graphics.Insets
    }
    public <init>(androidx.core.graphics.Insets, androidx.core.graphics.Insets):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$BoundsCompat->mLowerBound:androidx.core.graphics.Insets
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$BoundsCompat->mUpperBound:androidx.core.graphics.Insets
        // invoke: java.lang.Object.<init>():void
    }
    public static toBoundsCompat(android.view.WindowInsetsAnimation$Bounds):androidx.core.view.WindowInsetsAnimationCompat$BoundsCompat {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.core.view.WindowInsetsAnimationCompat$BoundsCompat
        // invoke: androidx.core.view.WindowInsetsAnimationCompat$BoundsCompat.<init>(android.view.WindowInsetsAnimation$Bounds):void
    }
    public getLowerBound():androidx.core.graphics.Insets {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$BoundsCompat->mLowerBound:androidx.core.graphics.Insets
    }
    public getUpperBound():androidx.core.graphics.Insets {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$BoundsCompat->mUpperBound:androidx.core.graphics.Insets
    }
    public inset(androidx.core.graphics.Insets):androidx.core.view.WindowInsetsAnimationCompat$BoundsCompat {
        // registers=8, insnsUnits=34, instructions=17, tries=0
        // type-ref: androidx.core.view.WindowInsetsAnimationCompat$BoundsCompat
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$BoundsCompat->mLowerBound:androidx.core.graphics.Insets
        // field-ref: androidx.core.graphics.Insets->left:int
        // field-ref: androidx.core.graphics.Insets->top:int
        // field-ref: androidx.core.graphics.Insets->right:int
        // field-ref: androidx.core.graphics.Insets->bottom:int
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$BoundsCompat->mUpperBound:androidx.core.graphics.Insets
        // field-ref: androidx.core.graphics.Insets->left:int
        // field-ref: androidx.core.graphics.Insets->top:int
        // field-ref: androidx.core.graphics.Insets->right:int
        // field-ref: androidx.core.graphics.Insets->bottom:int
        // invoke: androidx.core.view.WindowInsetsCompat.insetInsets(androidx.core.graphics.Insets, int, int, int, int):androidx.core.graphics.Insets
        // invoke: androidx.core.view.WindowInsetsCompat.insetInsets(androidx.core.graphics.Insets, int, int, int, int):androidx.core.graphics.Insets
        // invoke: androidx.core.view.WindowInsetsAnimationCompat$BoundsCompat.<init>(androidx.core.graphics.Insets, androidx.core.graphics.Insets):void
    }
    public toBounds():android.view.WindowInsetsAnimation$Bounds {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.core.view.WindowInsetsAnimationCompat$Impl30.createPlatformBounds(androidx.core.view.WindowInsetsAnimationCompat$BoundsCompat):android.view.WindowInsetsAnimation$Bounds
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=35, instructions=15, tries=0
        // const-string: "Bounds{lower="
        // const-string: " upper="
        // const-string: "}"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$BoundsCompat->mLowerBound:androidx.core.graphics.Insets
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$BoundsCompat->mUpperBound:androidx.core.graphics.Insets
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
