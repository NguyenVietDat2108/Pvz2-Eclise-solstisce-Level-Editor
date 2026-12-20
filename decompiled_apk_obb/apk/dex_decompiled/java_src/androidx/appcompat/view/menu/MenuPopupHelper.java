package androidx.appcompat.view.menu;
// SourceFile: MenuPopupHelper.java from classes.dex
public class MenuPopupHelper implements androidx.appcompat.view.menu.MenuHelper {
    private static final int TOUCH_EPICENTER_SIZE_DP;
    private android.view.View mAnchorView;
    private final android.content.Context mContext;
    private int mDropDownGravity;
    private boolean mForceShowIcon;
    private final android.widget.PopupWindow$OnDismissListener mInternalOnDismissListener;
    private final androidx.appcompat.view.menu.MenuBuilder mMenu;
    private android.widget.PopupWindow$OnDismissListener mOnDismissListener;
    private final boolean mOverflowOnly;
    private androidx.appcompat.view.menu.MenuPopup mPopup;
    private final int mPopupStyleAttr;
    private final int mPopupStyleRes;
    private androidx.appcompat.view.menu.MenuPresenter$Callback mPresenterCallback;

    public <init>(android.content.Context, androidx.appcompat.view.menu.MenuBuilder):void {
        // registers=10, insnsUnits=12, instructions=9, tries=0
        // field-ref: androidx.appcompat.R$attr->popupMenuStyle:int
        // invoke: androidx.appcompat.view.menu.MenuPopupHelper.<init>(android.content.Context, androidx.appcompat.view.menu.MenuBuilder, android.view.View, boolean, int, int):void
    }
    public <init>(android.content.Context, androidx.appcompat.view.menu.MenuBuilder, android.view.View):void {
        // registers=11, insnsUnits=12, instructions=9, tries=0
        // field-ref: androidx.appcompat.R$attr->popupMenuStyle:int
        // invoke: androidx.appcompat.view.menu.MenuPopupHelper.<init>(android.content.Context, androidx.appcompat.view.menu.MenuBuilder, android.view.View, boolean, int, int):void
    }
    public <init>(android.content.Context, androidx.appcompat.view.menu.MenuBuilder, android.view.View, boolean, int):void {
        // registers=13, insnsUnits=11, instructions=9, tries=0
        // invoke: androidx.appcompat.view.menu.MenuPopupHelper.<init>(android.content.Context, androidx.appcompat.view.menu.MenuBuilder, android.view.View, boolean, int, int):void
    }
    public <init>(android.content.Context, androidx.appcompat.view.menu.MenuBuilder, android.view.View, boolean, int, int):void {
        // registers=8, insnsUnits=28, instructions=13, tries=0
        // type-ref: androidx.appcompat.view.menu.MenuPopupHelper$1
        // field-ref: androidx.appcompat.view.menu.MenuPopupHelper->mDropDownGravity:int
        // field-ref: androidx.appcompat.view.menu.MenuPopupHelper->mInternalOnDismissListener:android.widget.PopupWindow$OnDismissListener
        // field-ref: androidx.appcompat.view.menu.MenuPopupHelper->mContext:android.content.Context
        // field-ref: androidx.appcompat.view.menu.MenuPopupHelper->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.view.menu.MenuPopupHelper->mAnchorView:android.view.View
        // field-ref: androidx.appcompat.view.menu.MenuPopupHelper->mOverflowOnly:boolean
        // field-ref: androidx.appcompat.view.menu.MenuPopupHelper->mPopupStyleAttr:int
        // field-ref: androidx.appcompat.view.menu.MenuPopupHelper->mPopupStyleRes:int
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.appcompat.view.menu.MenuPopupHelper$1.<init>(androidx.appcompat.view.menu.MenuPopupHelper):void
    }
    private createPopup():androidx.appcompat.view.menu.MenuPopup {
        // registers=15, insnsUnits=125, instructions=61, tries=0
        // const-string: "window"
        // type-ref: android.view.WindowManager
        // type-ref: android.graphics.Point
        // type-ref: androidx.appcompat.view.menu.CascadingMenuPopup
        // type-ref: androidx.appcompat.view.menu.StandardMenuPopup
        // field-ref: androidx.appcompat.view.menu.MenuPopupHelper->mContext:android.content.Context
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.graphics.Point->x:int
        // field-ref: android.graphics.Point->y:int
        // field-ref: androidx.appcompat.view.menu.MenuPopupHelper->mContext:android.content.Context
        // field-ref: androidx.appcompat.R$dimen->abc_cascading_menus_min_smallest_width:int
        // field-ref: androidx.appcompat.view.menu.MenuPopupHelper->mContext:android.content.Context
        // field-ref: androidx.appcompat.view.menu.MenuPopupHelper->mAnchorView:android.view.View
        // field-ref: androidx.appcompat.view.menu.MenuPopupHelper->mPopupStyleAttr:int
        // field-ref: androidx.appcompat.view.menu.MenuPopupHelper->mPopupStyleRes:int
        // field-ref: androidx.appcompat.view.menu.MenuPopupHelper->mOverflowOnly:boolean
        // field-ref: androidx.appcompat.view.menu.MenuPopupHelper->mContext:android.content.Context
        // field-ref: androidx.appcompat.view.menu.MenuPopupHelper->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.view.menu.MenuPopupHelper->mAnchorView:android.view.View
        // field-ref: androidx.appcompat.view.menu.MenuPopupHelper->mPopupStyleAttr:int
        // field-ref: androidx.appcompat.view.menu.MenuPopupHelper->mPopupStyleRes:int
        // field-ref: androidx.appcompat.view.menu.MenuPopupHelper->mOverflowOnly:boolean
        // field-ref: androidx.appcompat.view.menu.MenuPopupHelper->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.view.menu.MenuPopupHelper->mInternalOnDismissListener:android.widget.PopupWindow$OnDismissListener
        // field-ref: androidx.appcompat.view.menu.MenuPopupHelper->mAnchorView:android.view.View
        // field-ref: androidx.appcompat.view.menu.MenuPopupHelper->mPresenterCallback:androidx.appcompat.view.menu.MenuPresenter$Callback
        // field-ref: androidx.appcompat.view.menu.MenuPopupHelper->mForceShowIcon:boolean
        // field-ref: androidx.appcompat.view.menu.MenuPopupHelper->mDropDownGravity:int
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.view.WindowManager.getDefaultDisplay():android.view.Display
        // invoke: android.graphics.Point.<init>():void
        // invoke: android.view.Display.getRealSize(android.graphics.Point):void
        // invoke: android.view.Display.getSize(android.graphics.Point):void
        // invoke: java.lang.Math.min(int, int):int
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDimensionPixelSize(int):int
        // invoke: androidx.appcompat.view.menu.CascadingMenuPopup.<init>(android.content.Context, android.view.View, int, int, boolean):void
        // invoke: androidx.appcompat.view.menu.StandardMenuPopup.<init>(android.content.Context, androidx.appcompat.view.menu.MenuBuilder, android.view.View, int, int, boolean):void
        // invoke: androidx.appcompat.view.menu.MenuPopup.addMenu(androidx.appcompat.view.menu.MenuBuilder):void
        // invoke: androidx.appcompat.view.menu.MenuPopup.setOnDismissListener(android.widget.PopupWindow$OnDismissListener):void
        // invoke: androidx.appcompat.view.menu.MenuPopup.setAnchorView(android.view.View):void
        // invoke: androidx.appcompat.view.menu.MenuPopup.setCallback(androidx.appcompat.view.menu.MenuPresenter$Callback):void
        // invoke: androidx.appcompat.view.menu.MenuPopup.setForceShowIcon(boolean):void
        // invoke: androidx.appcompat.view.menu.MenuPopup.setGravity(int):void
    }
    private showPopup(int, int, boolean, boolean):void {
        // registers=8, insnsUnits=77, instructions=39, tries=0
        // type-ref: android.graphics.Rect
        // field-ref: androidx.appcompat.view.menu.MenuPopupHelper->mDropDownGravity:int
        // field-ref: androidx.appcompat.view.menu.MenuPopupHelper->mAnchorView:android.view.View
        // field-ref: androidx.appcompat.view.menu.MenuPopupHelper->mAnchorView:android.view.View
        // field-ref: androidx.appcompat.view.menu.MenuPopupHelper->mContext:android.content.Context
        // field-ref: android.util.DisplayMetrics->density:float
        // invoke: androidx.appcompat.view.menu.MenuPopupHelper.getPopup():androidx.appcompat.view.menu.MenuPopup
        // invoke: androidx.appcompat.view.menu.MenuPopup.setShowTitle(boolean):void
        // invoke: androidx.core.view.ViewCompat.getLayoutDirection(android.view.View):int
        // invoke: androidx.core.view.GravityCompat.getAbsoluteGravity(int, int):int
        // invoke: android.view.View.getWidth():int
        // invoke: androidx.appcompat.view.menu.MenuPopup.setHorizontalOffset(int):void
        // invoke: androidx.appcompat.view.menu.MenuPopup.setVerticalOffset(int):void
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
        // invoke: android.graphics.Rect.<init>(int, int, int, int):void
        // invoke: androidx.appcompat.view.menu.MenuPopup.setEpicenterBounds(android.graphics.Rect):void
        // invoke: androidx.appcompat.view.menu.MenuPopup.show():void
    }
    public dismiss():void {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuPopupHelper->mPopup:androidx.appcompat.view.menu.MenuPopup
        // invoke: androidx.appcompat.view.menu.MenuPopupHelper.isShowing():boolean
        // invoke: androidx.appcompat.view.menu.MenuPopup.dismiss():void
    }
    public getGravity():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuPopupHelper->mDropDownGravity:int
    }
    public getListView():android.widget.ListView {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: androidx.appcompat.view.menu.MenuPopupHelper.getPopup():androidx.appcompat.view.menu.MenuPopup
        // invoke: androidx.appcompat.view.menu.MenuPopup.getListView():android.widget.ListView
    }
    public getPopup():androidx.appcompat.view.menu.MenuPopup {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuPopupHelper->mPopup:androidx.appcompat.view.menu.MenuPopup
        // field-ref: androidx.appcompat.view.menu.MenuPopupHelper->mPopup:androidx.appcompat.view.menu.MenuPopup
        // field-ref: androidx.appcompat.view.menu.MenuPopupHelper->mPopup:androidx.appcompat.view.menu.MenuPopup
        // invoke: androidx.appcompat.view.menu.MenuPopupHelper.createPopup():androidx.appcompat.view.menu.MenuPopup
    }
    public isShowing():boolean {
        // registers=2, insnsUnits=14, instructions=9, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuPopupHelper->mPopup:androidx.appcompat.view.menu.MenuPopup
        // invoke: androidx.appcompat.view.menu.MenuPopup.isShowing():boolean
    }
    protected onDismiss():void {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuPopupHelper->mPopup:androidx.appcompat.view.menu.MenuPopup
        // field-ref: androidx.appcompat.view.menu.MenuPopupHelper->mOnDismissListener:android.widget.PopupWindow$OnDismissListener
        // invoke: android.widget.PopupWindow$OnDismissListener.onDismiss():void
    }
    public setAnchorView(android.view.View):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuPopupHelper->mAnchorView:android.view.View
    }
    public setForceShowIcon(boolean):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuPopupHelper->mForceShowIcon:boolean
        // field-ref: androidx.appcompat.view.menu.MenuPopupHelper->mPopup:androidx.appcompat.view.menu.MenuPopup
        // invoke: androidx.appcompat.view.menu.MenuPopup.setForceShowIcon(boolean):void
    }
    public setGravity(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuPopupHelper->mDropDownGravity:int
    }
    public setOnDismissListener(android.widget.PopupWindow$OnDismissListener):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuPopupHelper->mOnDismissListener:android.widget.PopupWindow$OnDismissListener
    }
    public setPresenterCallback(androidx.appcompat.view.menu.MenuPresenter$Callback):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuPopupHelper->mPresenterCallback:androidx.appcompat.view.menu.MenuPresenter$Callback
        // field-ref: androidx.appcompat.view.menu.MenuPopupHelper->mPopup:androidx.appcompat.view.menu.MenuPopup
        // invoke: androidx.appcompat.view.menu.MenuPopup.setCallback(androidx.appcompat.view.menu.MenuPresenter$Callback):void
    }
    public show():void {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // const-string: "MenuPopupHelper cannot be used without an anchor"
        // type-ref: java.lang.IllegalStateException
        // invoke: androidx.appcompat.view.menu.MenuPopupHelper.tryShow():boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public show(int, int):void {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // const-string: "MenuPopupHelper cannot be used without an anchor"
        // type-ref: java.lang.IllegalStateException
        // invoke: androidx.appcompat.view.menu.MenuPopupHelper.tryShow(int, int):boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public tryShow():boolean {
        // registers=4, insnsUnits=18, instructions=11, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuPopupHelper->mAnchorView:android.view.View
        // invoke: androidx.appcompat.view.menu.MenuPopupHelper.isShowing():boolean
        // invoke: androidx.appcompat.view.menu.MenuPopupHelper.showPopup(int, int, boolean, boolean):void
    }
    public tryShow(int, int):boolean {
        // registers=5, insnsUnits=18, instructions=11, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuPopupHelper->mAnchorView:android.view.View
        // invoke: androidx.appcompat.view.menu.MenuPopupHelper.isShowing():boolean
        // invoke: androidx.appcompat.view.menu.MenuPopupHelper.showPopup(int, int, boolean, boolean):void
    }
}
