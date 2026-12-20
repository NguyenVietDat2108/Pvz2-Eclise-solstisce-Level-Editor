package androidx.appcompat.widget;
// SourceFile: PopupMenu.java from classes.dex
public class PopupMenu {
    private final android.view.View mAnchor;
    private final android.content.Context mContext;
    private android.view.View$OnTouchListener mDragListener;
    private final androidx.appcompat.view.menu.MenuBuilder mMenu;
    androidx.appcompat.widget.PopupMenu$OnMenuItemClickListener mMenuItemClickListener;
    androidx.appcompat.widget.PopupMenu$OnDismissListener mOnDismissListener;
    final androidx.appcompat.view.menu.MenuPopupHelper mPopup;

    public <init>(android.content.Context, android.view.View):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.PopupMenu.<init>(android.content.Context, android.view.View, int):void
    }
    public <init>(android.content.Context, android.view.View, int):void {
        // registers=10, insnsUnits=11, instructions=8, tries=0
        // field-ref: androidx.appcompat.R$attr->popupMenuStyle:int
        // invoke: androidx.appcompat.widget.PopupMenu.<init>(android.content.Context, android.view.View, int, int, int):void
    }
    public <init>(android.content.Context, android.view.View, int, int, int):void {
        // registers=14, insnsUnits=47, instructions=23, tries=0
        // type-ref: androidx.appcompat.view.menu.MenuBuilder
        // type-ref: androidx.appcompat.widget.PopupMenu$1
        // type-ref: androidx.appcompat.view.menu.MenuPopupHelper
        // type-ref: androidx.appcompat.widget.PopupMenu$2
        // field-ref: androidx.appcompat.widget.PopupMenu->mContext:android.content.Context
        // field-ref: androidx.appcompat.widget.PopupMenu->mAnchor:android.view.View
        // field-ref: androidx.appcompat.widget.PopupMenu->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.widget.PopupMenu->mPopup:androidx.appcompat.view.menu.MenuPopupHelper
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.appcompat.view.menu.MenuBuilder.<init>(android.content.Context):void
        // invoke: androidx.appcompat.widget.PopupMenu$1.<init>(androidx.appcompat.widget.PopupMenu):void
        // invoke: androidx.appcompat.view.menu.MenuBuilder.setCallback(androidx.appcompat.view.menu.MenuBuilder$Callback):void
        // invoke: androidx.appcompat.view.menu.MenuPopupHelper.<init>(android.content.Context, androidx.appcompat.view.menu.MenuBuilder, android.view.View, boolean, int, int):void
        // invoke: androidx.appcompat.view.menu.MenuPopupHelper.setGravity(int):void
        // invoke: androidx.appcompat.widget.PopupMenu$2.<init>(androidx.appcompat.widget.PopupMenu):void
        // invoke: androidx.appcompat.view.menu.MenuPopupHelper.setOnDismissListener(android.widget.PopupWindow$OnDismissListener):void
    }
    public dismiss():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.PopupMenu->mPopup:androidx.appcompat.view.menu.MenuPopupHelper
        // invoke: androidx.appcompat.view.menu.MenuPopupHelper.dismiss():void
    }
    public getDragToOpenListener():android.view.View$OnTouchListener {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // type-ref: androidx.appcompat.widget.PopupMenu$3
        // field-ref: androidx.appcompat.widget.PopupMenu->mDragListener:android.view.View$OnTouchListener
        // field-ref: androidx.appcompat.widget.PopupMenu->mAnchor:android.view.View
        // field-ref: androidx.appcompat.widget.PopupMenu->mDragListener:android.view.View$OnTouchListener
        // field-ref: androidx.appcompat.widget.PopupMenu->mDragListener:android.view.View$OnTouchListener
        // invoke: androidx.appcompat.widget.PopupMenu$3.<init>(androidx.appcompat.widget.PopupMenu, android.view.View):void
    }
    public getGravity():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.PopupMenu->mPopup:androidx.appcompat.view.menu.MenuPopupHelper
        // invoke: androidx.appcompat.view.menu.MenuPopupHelper.getGravity():int
    }
    public getMenu():android.view.Menu {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.PopupMenu->mMenu:androidx.appcompat.view.menu.MenuBuilder
    }
    public getMenuInflater():android.view.MenuInflater {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: androidx.appcompat.view.SupportMenuInflater
        // field-ref: androidx.appcompat.widget.PopupMenu->mContext:android.content.Context
        // invoke: androidx.appcompat.view.SupportMenuInflater.<init>(android.content.Context):void
    }
    getMenuListView():android.widget.ListView {
        // registers=2, insnsUnits=17, instructions=10, tries=0
        // field-ref: androidx.appcompat.widget.PopupMenu->mPopup:androidx.appcompat.view.menu.MenuPopupHelper
        // field-ref: androidx.appcompat.widget.PopupMenu->mPopup:androidx.appcompat.view.menu.MenuPopupHelper
        // invoke: androidx.appcompat.view.menu.MenuPopupHelper.isShowing():boolean
        // invoke: androidx.appcompat.view.menu.MenuPopupHelper.getListView():android.widget.ListView
    }
    public inflate(int):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.PopupMenu->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // invoke: androidx.appcompat.widget.PopupMenu.getMenuInflater():android.view.MenuInflater
        // invoke: android.view.MenuInflater.inflate(int, android.view.Menu):void
    }
    public setGravity(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.PopupMenu->mPopup:androidx.appcompat.view.menu.MenuPopupHelper
        // invoke: androidx.appcompat.view.menu.MenuPopupHelper.setGravity(int):void
    }
    public setOnDismissListener(androidx.appcompat.widget.PopupMenu$OnDismissListener):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.PopupMenu->mOnDismissListener:androidx.appcompat.widget.PopupMenu$OnDismissListener
    }
    public setOnMenuItemClickListener(androidx.appcompat.widget.PopupMenu$OnMenuItemClickListener):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.PopupMenu->mMenuItemClickListener:androidx.appcompat.widget.PopupMenu$OnMenuItemClickListener
    }
    public show():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.PopupMenu->mPopup:androidx.appcompat.view.menu.MenuPopupHelper
        // invoke: androidx.appcompat.view.menu.MenuPopupHelper.show():void
    }
}
