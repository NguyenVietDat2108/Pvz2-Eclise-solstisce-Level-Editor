package androidx.appcompat.widget;
// SourceFile: MenuPopupWindow.java from classes.dex
public class MenuPopupWindow$MenuDropDownListView extends androidx.appcompat.widget.DropDownListView {
    final int mAdvanceKey;
    private androidx.appcompat.widget.MenuItemHoverListener mHoverListener;
    private android.view.MenuItem mHoveredMenuItem;
    final int mRetreatKey;

    public <init>(android.content.Context, boolean):void {
        // registers=6, insnsUnits=38, instructions=20, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.widget.MenuPopupWindow$MenuDropDownListView->mAdvanceKey:int
        // field-ref: androidx.appcompat.widget.MenuPopupWindow$MenuDropDownListView->mRetreatKey:int
        // field-ref: androidx.appcompat.widget.MenuPopupWindow$MenuDropDownListView->mAdvanceKey:int
        // field-ref: androidx.appcompat.widget.MenuPopupWindow$MenuDropDownListView->mRetreatKey:int
        // invoke: androidx.appcompat.widget.DropDownListView.<init>(android.content.Context, boolean):void
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getConfiguration():android.content.res.Configuration
        // invoke: android.content.res.Configuration.getLayoutDirection():int
    }
    public clearSelection():void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.MenuPopupWindow$MenuDropDownListView.setSelection(int):void
    }
    public hasFocus():boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.DropDownListView.hasFocus():boolean
    }
    public hasWindowFocus():boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.DropDownListView.hasWindowFocus():boolean
    }
    public isFocused():boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.DropDownListView.isFocused():boolean
    }
    public isInTouchMode():boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.DropDownListView.isInTouchMode():boolean
    }
    public lookForSelectablePosition(int, boolean):int {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.DropDownListView.lookForSelectablePosition(int, boolean):int
    }
    public measureHeightOfChildrenCompat(int, int, int, int, int):int {
        // registers=6, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.DropDownListView.measureHeightOfChildrenCompat(int, int, int, int, int):int
    }
    public onForwardedEvent(android.view.MotionEvent, int):boolean {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.DropDownListView.onForwardedEvent(android.view.MotionEvent, int):boolean
    }
    public onHoverEvent(android.view.MotionEvent):boolean {
        // registers=7, insnsUnits=96, instructions=51, tries=0
        // type-ref: android.widget.HeaderViewListAdapter
        // type-ref: android.widget.HeaderViewListAdapter
        // type-ref: androidx.appcompat.view.menu.MenuAdapter
        // type-ref: androidx.appcompat.view.menu.MenuAdapter
        // field-ref: androidx.appcompat.widget.MenuPopupWindow$MenuDropDownListView->mHoverListener:androidx.appcompat.widget.MenuItemHoverListener
        // field-ref: androidx.appcompat.widget.MenuPopupWindow$MenuDropDownListView->mHoveredMenuItem:android.view.MenuItem
        // field-ref: androidx.appcompat.widget.MenuPopupWindow$MenuDropDownListView->mHoverListener:androidx.appcompat.widget.MenuItemHoverListener
        // field-ref: androidx.appcompat.widget.MenuPopupWindow$MenuDropDownListView->mHoveredMenuItem:android.view.MenuItem
        // field-ref: androidx.appcompat.widget.MenuPopupWindow$MenuDropDownListView->mHoverListener:androidx.appcompat.widget.MenuItemHoverListener
        // invoke: androidx.appcompat.widget.MenuPopupWindow$MenuDropDownListView.getAdapter():android.widget.ListAdapter
        // invoke: android.widget.HeaderViewListAdapter.getHeadersCount():int
        // invoke: android.widget.HeaderViewListAdapter.getWrappedAdapter():android.widget.ListAdapter
        // invoke: android.view.MotionEvent.getAction():int
        // invoke: android.view.MotionEvent.getX():float
        // invoke: android.view.MotionEvent.getY():float
        // invoke: androidx.appcompat.widget.MenuPopupWindow$MenuDropDownListView.pointToPosition(int, int):int
        // invoke: androidx.appcompat.view.menu.MenuAdapter.getCount():int
        // invoke: androidx.appcompat.view.menu.MenuAdapter.getItem(int):androidx.appcompat.view.menu.MenuItemImpl
        // invoke: androidx.appcompat.view.menu.MenuAdapter.getAdapterMenu():androidx.appcompat.view.menu.MenuBuilder
        // invoke: androidx.appcompat.widget.MenuItemHoverListener.onItemHoverExit(androidx.appcompat.view.menu.MenuBuilder, android.view.MenuItem):void
        // invoke: androidx.appcompat.widget.MenuItemHoverListener.onItemHoverEnter(androidx.appcompat.view.menu.MenuBuilder, android.view.MenuItem):void
        // invoke: androidx.appcompat.widget.DropDownListView.onHoverEvent(android.view.MotionEvent):boolean
    }
    public onKeyDown(int, android.view.KeyEvent):boolean {
        // registers=7, insnsUnits=71, instructions=37, tries=0
        // type-ref: androidx.appcompat.view.menu.ListMenuItemView
        // type-ref: androidx.appcompat.view.menu.MenuAdapter
        // field-ref: androidx.appcompat.widget.MenuPopupWindow$MenuDropDownListView->mAdvanceKey:int
        // field-ref: androidx.appcompat.widget.MenuPopupWindow$MenuDropDownListView->mRetreatKey:int
        // invoke: androidx.appcompat.widget.MenuPopupWindow$MenuDropDownListView.getSelectedView():android.view.View
        // invoke: androidx.appcompat.view.menu.ListMenuItemView.isEnabled():boolean
        // invoke: androidx.appcompat.view.menu.ListMenuItemView.getItemData():androidx.appcompat.view.menu.MenuItemImpl
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.hasSubMenu():boolean
        // invoke: androidx.appcompat.widget.MenuPopupWindow$MenuDropDownListView.getSelectedItemPosition():int
        // invoke: androidx.appcompat.widget.MenuPopupWindow$MenuDropDownListView.getSelectedItemId():long
        // invoke: androidx.appcompat.widget.MenuPopupWindow$MenuDropDownListView.performItemClick(android.view.View, int, long):boolean
        // invoke: androidx.appcompat.widget.MenuPopupWindow$MenuDropDownListView.setSelection(int):void
        // invoke: androidx.appcompat.widget.MenuPopupWindow$MenuDropDownListView.getAdapter():android.widget.ListAdapter
        // invoke: androidx.appcompat.view.menu.MenuAdapter.getAdapterMenu():androidx.appcompat.view.menu.MenuBuilder
        // invoke: androidx.appcompat.view.menu.MenuBuilder.close(boolean):void
        // invoke: androidx.appcompat.widget.DropDownListView.onKeyDown(int, android.view.KeyEvent):boolean
    }
    public onTouchEvent(android.view.MotionEvent):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.DropDownListView.onTouchEvent(android.view.MotionEvent):boolean
    }
    public setHoverListener(androidx.appcompat.widget.MenuItemHoverListener):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.MenuPopupWindow$MenuDropDownListView->mHoverListener:androidx.appcompat.widget.MenuItemHoverListener
    }
    public setSelector(android.graphics.drawable.Drawable):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.appcompat.widget.DropDownListView.setSelector(android.graphics.drawable.Drawable):void
    }
}
