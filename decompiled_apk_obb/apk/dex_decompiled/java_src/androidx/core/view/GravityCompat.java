package androidx.core.view;
// SourceFile: GravityCompat.java from classes.dex
public final class GravityCompat {
    public static final int END;
    public static final int RELATIVE_HORIZONTAL_GRAVITY_MASK;
    public static final int RELATIVE_LAYOUT_DIRECTION;
    public static final int START;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static apply(int, int, int, android.graphics.Rect, int, int, android.graphics.Rect, int):void {
        // registers=10, insnsUnits=14, instructions=7, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.Gravity.apply(int, int, int, android.graphics.Rect, int, int, android.graphics.Rect, int):void
        // invoke: android.view.Gravity.apply(int, int, int, android.graphics.Rect, int, int, android.graphics.Rect):void
    }
    public static apply(int, int, int, android.graphics.Rect, android.graphics.Rect, int):void {
        // registers=8, insnsUnits=14, instructions=7, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.Gravity.apply(int, int, int, android.graphics.Rect, android.graphics.Rect, int):void
        // invoke: android.view.Gravity.apply(int, int, int, android.graphics.Rect, android.graphics.Rect):void
    }
    public static applyDisplay(int, android.graphics.Rect, android.graphics.Rect, int):void {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.Gravity.applyDisplay(int, android.graphics.Rect, android.graphics.Rect, int):void
        // invoke: android.view.Gravity.applyDisplay(int, android.graphics.Rect, android.graphics.Rect):void
    }
    public static getAbsoluteGravity(int, int):int {
        // registers=4, insnsUnits=16, instructions=9, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.Gravity.getAbsoluteGravity(int, int):int
    }
}
