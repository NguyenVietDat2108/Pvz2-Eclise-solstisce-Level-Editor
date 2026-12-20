package androidx.core.view;
// SourceFile: ScaleGestureDetectorCompat.java from classes.dex
public final class ScaleGestureDetectorCompat {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static isQuickScaleEnabled(android.view.ScaleGestureDetector):boolean {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.ScaleGestureDetector.isQuickScaleEnabled():boolean
    }
    public static isQuickScaleEnabled(java.lang.Object):boolean {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // type-ref: android.view.ScaleGestureDetector
        // invoke: androidx.core.view.ScaleGestureDetectorCompat.isQuickScaleEnabled(android.view.ScaleGestureDetector):boolean
    }
    public static setQuickScaleEnabled(android.view.ScaleGestureDetector, boolean):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.ScaleGestureDetector.setQuickScaleEnabled(boolean):void
    }
    public static setQuickScaleEnabled(java.lang.Object, boolean):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: android.view.ScaleGestureDetector
        // invoke: androidx.core.view.ScaleGestureDetectorCompat.setQuickScaleEnabled(android.view.ScaleGestureDetector, boolean):void
    }
}
