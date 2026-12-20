package androidx.appcompat.widget;
// SourceFile: ViewUtils.java from classes.dex
public class ViewUtils {
    private static final java.lang.String TAG;
    private static java.lang.reflect.Method sComputeFitSystemWindowsMethod;

    static <clinit>():void {
        // registers=5, insnsUnits=49, instructions=26, tries=1
        // const-string: "computeFitSystemWindows"
        // const-string: "ViewUtils"
        // const-string: "Could not find method computeFitSystemWindows. Oh well."
        // type-ref: android.view.View
        // type-ref: java.lang.Class[]
        // type-ref: android.graphics.Rect
        // type-ref: android.graphics.Rect
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.widget.ViewUtils->sComputeFitSystemWindowsMethod:java.lang.reflect.Method
        // field-ref: androidx.appcompat.widget.ViewUtils->sComputeFitSystemWindowsMethod:java.lang.reflect.Method
        // invoke: java.lang.Class.getDeclaredMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.isAccessible():boolean
        // invoke: java.lang.reflect.Method.setAccessible(boolean):void
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static computeFitSystemWindows(android.view.View, android.graphics.Rect, android.graphics.Rect):void {
        // registers=6, insnsUnits=26, instructions=15, tries=1
        // const-string: "ViewUtils"
        // const-string: "Could not invoke computeFitSystemWindows"
        // type-ref: java.lang.Object[]
        // field-ref: androidx.appcompat.widget.ViewUtils->sComputeFitSystemWindowsMethod:java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: android.util.Log.d(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public static isLayoutRtl(android.view.View):boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // invoke: androidx.core.view.ViewCompat.getLayoutDirection(android.view.View):int
    }
    public static makeOptionalFitsSystemWindows(android.view.View):void {
        // registers=7, insnsUnits=55, instructions=29, tries=1
        // const-string: "Could not invoke makeOptionalFitsSystemWindows"
        // const-string: "ViewUtils"
        // const-string: "makeOptionalFitsSystemWindows"
        // const-string: "Could not find method makeOptionalFitsSystemWindows. Oh well..."
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object[]
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.isAccessible():boolean
        // invoke: java.lang.reflect.Method.setAccessible(boolean):void
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: android.util.Log.d(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: android.util.Log.d(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
    }
}
