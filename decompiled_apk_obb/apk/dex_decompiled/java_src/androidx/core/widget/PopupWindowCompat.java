package androidx.core.widget;
// SourceFile: PopupWindowCompat.java from classes.dex
public final class PopupWindowCompat {
    private static final java.lang.String TAG;
    private static java.lang.reflect.Method sGetWindowLayoutTypeMethod;
    private static boolean sGetWindowLayoutTypeMethodAttempted;
    private static java.lang.reflect.Field sOverlapAnchorField;
    private static boolean sOverlapAnchorFieldAttempted;
    private static java.lang.reflect.Method sSetWindowLayoutTypeMethod;
    private static boolean sSetWindowLayoutTypeMethodAttempted;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getOverlapAnchor(android.widget.PopupWindow):boolean {
        // registers=5, insnsUnits=69, instructions=37, tries=2
        // const-string: "PopupWindowCompatApi21"
        // const-string: "mOverlapAnchor"
        // const-string: "Could not fetch mOverlapAnchor field from PopupWindow"
        // const-string: "Could not get overlap anchor field in PopupWindow"
        // type-ref: android.widget.PopupWindow
        // type-ref: java.lang.Boolean
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.widget.PopupWindowCompat->sOverlapAnchorFieldAttempted:boolean
        // field-ref: androidx.core.widget.PopupWindowCompat->sOverlapAnchorField:java.lang.reflect.Field
        // field-ref: androidx.core.widget.PopupWindowCompat->sOverlapAnchorFieldAttempted:boolean
        // field-ref: androidx.core.widget.PopupWindowCompat->sOverlapAnchorField:java.lang.reflect.Field
        // invoke: android.widget.PopupWindow.getOverlapAnchor():boolean
        // invoke: java.lang.Class.getDeclaredField(java.lang.String):java.lang.reflect.Field
        // invoke: java.lang.reflect.Field.setAccessible(boolean):void
        // invoke: android.util.Log.i(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.lang.reflect.Field.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.util.Log.i(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public static getWindowLayoutType(android.widget.PopupWindow):int {
        // registers=6, insnsUnits=52, instructions=28, tries=2
        // const-string: "getWindowLayoutType"
        // type-ref: android.widget.PopupWindow
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Integer
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.widget.PopupWindowCompat->sGetWindowLayoutTypeMethodAttempted:boolean
        // field-ref: androidx.core.widget.PopupWindowCompat->sGetWindowLayoutTypeMethod:java.lang.reflect.Method
        // field-ref: androidx.core.widget.PopupWindowCompat->sGetWindowLayoutTypeMethodAttempted:boolean
        // field-ref: androidx.core.widget.PopupWindowCompat->sGetWindowLayoutTypeMethod:java.lang.reflect.Method
        // invoke: android.widget.PopupWindow.getWindowLayoutType():int
        // invoke: java.lang.Class.getDeclaredMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.setAccessible(boolean):void
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
    }
    public static setOverlapAnchor(android.widget.PopupWindow, boolean):void {
        // registers=6, insnsUnits=64, instructions=33, tries=2
        // const-string: "PopupWindowCompatApi21"
        // const-string: "mOverlapAnchor"
        // const-string: "Could not fetch mOverlapAnchor field from PopupWindow"
        // const-string: "Could not set overlap anchor field in PopupWindow"
        // type-ref: android.widget.PopupWindow
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.widget.PopupWindowCompat->sOverlapAnchorFieldAttempted:boolean
        // field-ref: androidx.core.widget.PopupWindowCompat->sOverlapAnchorField:java.lang.reflect.Field
        // field-ref: androidx.core.widget.PopupWindowCompat->sOverlapAnchorFieldAttempted:boolean
        // field-ref: androidx.core.widget.PopupWindowCompat->sOverlapAnchorField:java.lang.reflect.Field
        // invoke: android.widget.PopupWindow.setOverlapAnchor(boolean):void
        // invoke: java.lang.Class.getDeclaredField(java.lang.String):java.lang.reflect.Field
        // invoke: java.lang.reflect.Field.setAccessible(boolean):void
        // invoke: android.util.Log.i(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.reflect.Field.set(java.lang.Object, java.lang.Object):void
        // invoke: android.util.Log.i(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public static setWindowLayoutType(android.widget.PopupWindow, int):void {
        // registers=8, insnsUnits=53, instructions=27, tries=2
        // const-string: "setWindowLayoutType"
        // type-ref: android.widget.PopupWindow
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object[]
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.widget.PopupWindowCompat->sSetWindowLayoutTypeMethodAttempted:boolean
        // field-ref: java.lang.Integer->TYPE:java.lang.Class
        // field-ref: androidx.core.widget.PopupWindowCompat->sSetWindowLayoutTypeMethod:java.lang.reflect.Method
        // field-ref: androidx.core.widget.PopupWindowCompat->sSetWindowLayoutTypeMethodAttempted:boolean
        // field-ref: androidx.core.widget.PopupWindowCompat->sSetWindowLayoutTypeMethod:java.lang.reflect.Method
        // invoke: android.widget.PopupWindow.setWindowLayoutType(int):void
        // invoke: java.lang.Class.getDeclaredMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.setAccessible(boolean):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
    }
    public static showAsDropDown(android.widget.PopupWindow, android.view.View, int, int, int):void {
        // registers=7, insnsUnits=37, instructions=20, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.widget.PopupWindow.showAsDropDown(android.view.View, int, int, int):void
        // invoke: androidx.core.view.ViewCompat.getLayoutDirection(android.view.View):int
        // invoke: androidx.core.view.GravityCompat.getAbsoluteGravity(int, int):int
        // invoke: android.widget.PopupWindow.getWidth():int
        // invoke: android.view.View.getWidth():int
        // invoke: android.widget.PopupWindow.showAsDropDown(android.view.View, int, int):void
    }
}
