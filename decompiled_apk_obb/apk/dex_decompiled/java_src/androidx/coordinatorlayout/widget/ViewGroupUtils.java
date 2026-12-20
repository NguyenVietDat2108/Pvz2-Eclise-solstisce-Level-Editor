package androidx.coordinatorlayout.widget;
// SourceFile: ViewGroupUtils.java from classes.dex
public class ViewGroupUtils {
    private static final java.lang.ThreadLocal sMatrix;
    private static final java.lang.ThreadLocal sRectF;

    static <clinit>():void {
        // registers=1, insnsUnits=15, instructions=7, tries=0
        // type-ref: java.lang.ThreadLocal
        // type-ref: java.lang.ThreadLocal
        // field-ref: androidx.coordinatorlayout.widget.ViewGroupUtils->sMatrix:java.lang.ThreadLocal
        // field-ref: androidx.coordinatorlayout.widget.ViewGroupUtils->sRectF:java.lang.ThreadLocal
        // invoke: java.lang.ThreadLocal.<init>():void
        // invoke: java.lang.ThreadLocal.<init>():void
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getDescendantRect(android.view.ViewGroup, android.view.View, android.graphics.Rect):void {
        // registers=6, insnsUnits=16, instructions=8, tries=0
        // invoke: android.view.View.getWidth():int
        // invoke: android.view.View.getHeight():int
        // invoke: android.graphics.Rect.set(int, int, int, int):void
        // invoke: androidx.coordinatorlayout.widget.ViewGroupUtils.offsetDescendantRect(android.view.ViewGroup, android.view.View, android.graphics.Rect):void
    }
    private static offsetDescendantMatrix(android.view.ViewParent, android.view.View, android.graphics.Matrix):void {
        // registers=5, insnsUnits=61, instructions=32, tries=0
        // type-ref: android.view.View
        // type-ref: android.view.View
        // invoke: android.view.View.getParent():android.view.ViewParent
        // invoke: androidx.coordinatorlayout.widget.ViewGroupUtils.offsetDescendantMatrix(android.view.ViewParent, android.view.View, android.graphics.Matrix):void
        // invoke: android.view.View.getScrollX():int
        // invoke: android.view.View.getScrollY():int
        // invoke: android.graphics.Matrix.preTranslate(float, float):boolean
        // invoke: android.view.View.getLeft():int
        // invoke: android.view.View.getTop():int
        // invoke: android.graphics.Matrix.preTranslate(float, float):boolean
        // invoke: android.view.View.getMatrix():android.graphics.Matrix
        // invoke: android.graphics.Matrix.isIdentity():boolean
        // invoke: android.view.View.getMatrix():android.graphics.Matrix
        // invoke: android.graphics.Matrix.preConcat(android.graphics.Matrix):boolean
    }
    static offsetDescendantRect(android.view.ViewGroup, android.view.View, android.graphics.Rect):void {
        // registers=6, insnsUnits=71, instructions=36, tries=0
        // type-ref: android.graphics.Matrix
        // type-ref: android.graphics.Matrix
        // type-ref: android.graphics.RectF
        // type-ref: android.graphics.RectF
        // field-ref: androidx.coordinatorlayout.widget.ViewGroupUtils->sMatrix:java.lang.ThreadLocal
        // field-ref: androidx.coordinatorlayout.widget.ViewGroupUtils->sRectF:java.lang.ThreadLocal
        // field-ref: android.graphics.RectF->left:float
        // field-ref: android.graphics.RectF->top:float
        // field-ref: android.graphics.RectF->right:float
        // field-ref: android.graphics.RectF->bottom:float
        // invoke: java.lang.ThreadLocal.get():java.lang.Object
        // invoke: android.graphics.Matrix.<init>():void
        // invoke: java.lang.ThreadLocal.set(java.lang.Object):void
        // invoke: android.graphics.Matrix.reset():void
        // invoke: androidx.coordinatorlayout.widget.ViewGroupUtils.offsetDescendantMatrix(android.view.ViewParent, android.view.View, android.graphics.Matrix):void
        // invoke: java.lang.ThreadLocal.get():java.lang.Object
        // invoke: android.graphics.RectF.<init>():void
        // invoke: java.lang.ThreadLocal.set(java.lang.Object):void
        // invoke: android.graphics.RectF.set(android.graphics.Rect):void
        // invoke: android.graphics.Matrix.mapRect(android.graphics.RectF):boolean
        // invoke: android.graphics.Rect.set(int, int, int, int):void
    }
}
