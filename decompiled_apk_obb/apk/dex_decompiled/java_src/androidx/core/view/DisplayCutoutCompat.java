package androidx.core.view;
// SourceFile: DisplayCutoutCompat.java from classes.dex
public final class DisplayCutoutCompat {
    private final java.lang.Object mDisplayCutout;

    public <init>(android.graphics.Rect, java.util.List):void {
        // registers=5, insnsUnits=17, instructions=9, tries=0
        // type-ref: android.view.DisplayCutout
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.DisplayCutout.<init>(android.graphics.Rect, java.util.List):void
        // invoke: androidx.core.view.DisplayCutoutCompat.<init>(java.lang.Object):void
    }
    public <init>(androidx.core.graphics.Insets, android.graphics.Rect, android.graphics.Rect, android.graphics.Rect, android.graphics.Rect, androidx.core.graphics.Insets):void {
        // registers=7, insnsUnits=8, instructions=4, tries=0
        // invoke: androidx.core.view.DisplayCutoutCompat.constructDisplayCutout(androidx.core.graphics.Insets, android.graphics.Rect, android.graphics.Rect, android.graphics.Rect, android.graphics.Rect, androidx.core.graphics.Insets):android.view.DisplayCutout
        // invoke: androidx.core.view.DisplayCutoutCompat.<init>(java.lang.Object):void
    }
    private <init>(java.lang.Object):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.DisplayCutoutCompat->mDisplayCutout:java.lang.Object
        // invoke: java.lang.Object.<init>():void
    }
    private static constructDisplayCutout(androidx.core.graphics.Insets, android.graphics.Rect, android.graphics.Rect, android.graphics.Rect, android.graphics.Rect, androidx.core.graphics.Insets):android.view.DisplayCutout {
        // registers=14, insnsUnits=98, instructions=52, tries=0
        // type-ref: android.view.DisplayCutout
        // type-ref: android.view.DisplayCutout
        // type-ref: android.graphics.Rect
        // type-ref: java.util.ArrayList
        // type-ref: android.view.DisplayCutout
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.graphics.Insets->left:int
        // field-ref: androidx.core.graphics.Insets->top:int
        // field-ref: androidx.core.graphics.Insets->right:int
        // field-ref: androidx.core.graphics.Insets->bottom:int
        // invoke: androidx.core.os.BuildCompat.isAtLeastR():boolean
        // invoke: androidx.core.graphics.Insets.toPlatformInsets():android.graphics.Insets
        // invoke: androidx.core.graphics.Insets.toPlatformInsets():android.graphics.Insets
        // invoke: android.view.DisplayCutout.<init>(android.graphics.Insets, android.graphics.Rect, android.graphics.Rect, android.graphics.Rect, android.graphics.Rect, android.graphics.Insets):void
        // invoke: androidx.core.graphics.Insets.toPlatformInsets():android.graphics.Insets
        // invoke: android.view.DisplayCutout.<init>(android.graphics.Insets, android.graphics.Rect, android.graphics.Rect, android.graphics.Rect, android.graphics.Rect):void
        // invoke: android.graphics.Rect.<init>(int, int, int, int):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: android.view.DisplayCutout.<init>(android.graphics.Rect, java.util.List):void
    }
    static wrap(java.lang.Object):androidx.core.view.DisplayCutoutCompat {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // type-ref: androidx.core.view.DisplayCutoutCompat
        // invoke: androidx.core.view.DisplayCutoutCompat.<init>(java.lang.Object):void
    }
    public equals(java.lang.Object):boolean {
        // registers=4, insnsUnits=30, instructions=18, tries=0
        // type-ref: androidx.core.view.DisplayCutoutCompat
        // field-ref: androidx.core.view.DisplayCutoutCompat->mDisplayCutout:java.lang.Object
        // field-ref: androidx.core.view.DisplayCutoutCompat->mDisplayCutout:java.lang.Object
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: androidx.core.util.ObjectsCompat.equals(java.lang.Object, java.lang.Object):boolean
    }
    public getBoundingRects():java.util.List {
        // registers=3, insnsUnits=20, instructions=11, tries=0
        // type-ref: android.view.DisplayCutout
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.DisplayCutoutCompat->mDisplayCutout:java.lang.Object
        // invoke: android.view.DisplayCutout.getBoundingRects():java.util.List
        // invoke: java.util.Collections.emptyList():java.util.List
    }
    public getSafeInsetBottom():int {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // type-ref: android.view.DisplayCutout
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.DisplayCutoutCompat->mDisplayCutout:java.lang.Object
        // invoke: android.view.DisplayCutout.getSafeInsetBottom():int
    }
    public getSafeInsetLeft():int {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // type-ref: android.view.DisplayCutout
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.DisplayCutoutCompat->mDisplayCutout:java.lang.Object
        // invoke: android.view.DisplayCutout.getSafeInsetLeft():int
    }
    public getSafeInsetRight():int {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // type-ref: android.view.DisplayCutout
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.DisplayCutoutCompat->mDisplayCutout:java.lang.Object
        // invoke: android.view.DisplayCutout.getSafeInsetRight():int
    }
    public getSafeInsetTop():int {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // type-ref: android.view.DisplayCutout
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.DisplayCutoutCompat->mDisplayCutout:java.lang.Object
        // invoke: android.view.DisplayCutout.getSafeInsetTop():int
    }
    public getWaterfallInsets():androidx.core.graphics.Insets {
        // registers=2, insnsUnits=22, instructions=12, tries=0
        // type-ref: android.view.DisplayCutout
        // field-ref: androidx.core.view.DisplayCutoutCompat->mDisplayCutout:java.lang.Object
        // field-ref: androidx.core.graphics.Insets->NONE:androidx.core.graphics.Insets
        // invoke: androidx.core.os.BuildCompat.isAtLeastR():boolean
        // invoke: android.view.DisplayCutout.getWaterfallInsets():android.graphics.Insets
        // invoke: androidx.core.graphics.Insets.toCompatInsets(android.graphics.Insets):androidx.core.graphics.Insets
    }
    public hashCode():int {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: androidx.core.view.DisplayCutoutCompat->mDisplayCutout:java.lang.Object
        // invoke: java.lang.Object.hashCode():int
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=25, instructions=11, tries=0
        // const-string: "DisplayCutoutCompat{"
        // const-string: "}"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.core.view.DisplayCutoutCompat->mDisplayCutout:java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    unwrap():android.view.DisplayCutout {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // type-ref: android.view.DisplayCutout
        // field-ref: androidx.core.view.DisplayCutoutCompat->mDisplayCutout:java.lang.Object
    }
}
