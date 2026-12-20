package androidx.appcompat.widget;
// SourceFile: MenuPopupWindow.java from classes.dex
public class MenuPopupWindow extends androidx.appcompat.widget.ListPopupWindow implements androidx.appcompat.widget.MenuItemHoverListener {
    private static final java.lang.String TAG;
    private static java.lang.reflect.Method sSetTouchModalMethod;
    private androidx.appcompat.widget.MenuItemHoverListener mHoverListener;

    static <clinit>():void {
        // registers=5, insnsUnits=33, instructions=18, tries=1
        // const-string: "setTouchModal"
        // const-string: "MenuPopupWindow"
        // const-string: "Could not find method setTouchModal() on PopupWindow. Oh well."
        // type-ref: android.widget.PopupWindow
        // type-ref: java.lang.Class[]
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: java.lang.Boolean->TYPE:java.lang.Class
        // field-ref: androidx.appcompat.widget.MenuPopupWindow->sSetTouchModalMethod:java.lang.reflect.Method
        // invoke: java.lang.Class.getDeclaredMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
    }
    public <init>(android.content.Context, android.util.AttributeSet, int, int):void {
        // registers=5, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.appcompat.widget.ListPopupWindow.<init>(android.content.Context, android.util.AttributeSet, int, int):void
    }
    createDropDownListView(android.content.Context, boolean):androidx.appcompat.widget.DropDownListView {
        // registers=4, insnsUnits=9, instructions=4, tries=0
        // type-ref: androidx.appcompat.widget.MenuPopupWindow$MenuDropDownListView
        // invoke: androidx.appcompat.widget.MenuPopupWindow$MenuDropDownListView.<init>(android.content.Context, boolean):void
        // invoke: androidx.appcompat.widget.MenuPopupWindow$MenuDropDownListView.setHoverListener(androidx.appcompat.widget.MenuItemHoverListener):void
    }
    public onItemHoverEnter(androidx.appcompat.view.menu.MenuBuilder, android.view.MenuItem):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.MenuPopupWindow->mHoverListener:androidx.appcompat.widget.MenuItemHoverListener
        // invoke: androidx.appcompat.widget.MenuItemHoverListener.onItemHoverEnter(androidx.appcompat.view.menu.MenuBuilder, android.view.MenuItem):void
    }
    public onItemHoverExit(androidx.appcompat.view.menu.MenuBuilder, android.view.MenuItem):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.MenuPopupWindow->mHoverListener:androidx.appcompat.widget.MenuItemHoverListener
        // invoke: androidx.appcompat.widget.MenuItemHoverListener.onItemHoverExit(androidx.appcompat.view.menu.MenuBuilder, android.view.MenuItem):void
    }
    public setEnterTransition(java.lang.Object):void {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // type-ref: android.transition.Transition
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.widget.MenuPopupWindow->mPopup:android.widget.PopupWindow
        // invoke: android.widget.PopupWindow.setEnterTransition(android.transition.Transition):void
    }
    public setExitTransition(java.lang.Object):void {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // type-ref: android.transition.Transition
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.widget.MenuPopupWindow->mPopup:android.widget.PopupWindow
        // invoke: android.widget.PopupWindow.setExitTransition(android.transition.Transition):void
    }
    public setHoverListener(androidx.appcompat.widget.MenuItemHoverListener):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.MenuPopupWindow->mHoverListener:androidx.appcompat.widget.MenuItemHoverListener
    }
    public setTouchModal(boolean):void {
        // registers=6, insnsUnits=40, instructions=21, tries=1
        // const-string: "MenuPopupWindow"
        // const-string: "Could not invoke setTouchModal() on PopupWindow. Oh well."
        // type-ref: java.lang.Object[]
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.widget.MenuPopupWindow->sSetTouchModalMethod:java.lang.reflect.Method
        // field-ref: androidx.appcompat.widget.MenuPopupWindow->mPopup:android.widget.PopupWindow
        // field-ref: androidx.appcompat.widget.MenuPopupWindow->mPopup:android.widget.PopupWindow
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: android.widget.PopupWindow.setTouchModal(boolean):void
    }
}
