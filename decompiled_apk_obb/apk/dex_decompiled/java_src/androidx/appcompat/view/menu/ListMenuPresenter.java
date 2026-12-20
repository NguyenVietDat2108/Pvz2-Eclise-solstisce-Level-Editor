package androidx.appcompat.view.menu;
// SourceFile: ListMenuPresenter.java from classes.dex
public class ListMenuPresenter implements androidx.appcompat.view.menu.MenuPresenter, android.widget.AdapterView$OnItemClickListener {
    private static final java.lang.String TAG;
    public static final java.lang.String VIEWS_TAG;
    androidx.appcompat.view.menu.ListMenuPresenter$MenuAdapter mAdapter;
    private androidx.appcompat.view.menu.MenuPresenter$Callback mCallback;
    android.content.Context mContext;
    private int mId;
    android.view.LayoutInflater mInflater;
    int mItemIndexOffset;
    int mItemLayoutRes;
    androidx.appcompat.view.menu.MenuBuilder mMenu;
    androidx.appcompat.view.menu.ExpandedMenuView mMenuView;
    int mThemeRes;

    public <init>(int, int):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.menu.ListMenuPresenter->mItemLayoutRes:int
        // field-ref: androidx.appcompat.view.menu.ListMenuPresenter->mThemeRes:int
        // invoke: java.lang.Object.<init>():void
    }
    public <init>(android.content.Context, int):void {
        // registers=4, insnsUnits=13, instructions=7, tries=0
        // field-ref: androidx.appcompat.view.menu.ListMenuPresenter->mContext:android.content.Context
        // field-ref: androidx.appcompat.view.menu.ListMenuPresenter->mInflater:android.view.LayoutInflater
        // invoke: androidx.appcompat.view.menu.ListMenuPresenter.<init>(int, int):void
        // invoke: android.view.LayoutInflater.from(android.content.Context):android.view.LayoutInflater
    }
    public collapseItemActionView(androidx.appcompat.view.menu.MenuBuilder, androidx.appcompat.view.menu.MenuItemImpl):boolean {
        // registers=3, insnsUnits=2, instructions=2, tries=0
    }
    public expandItemActionView(androidx.appcompat.view.menu.MenuBuilder, androidx.appcompat.view.menu.MenuItemImpl):boolean {
        // registers=3, insnsUnits=2, instructions=2, tries=0
    }
    public flagActionItems():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getAdapter():android.widget.ListAdapter {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // type-ref: androidx.appcompat.view.menu.ListMenuPresenter$MenuAdapter
        // field-ref: androidx.appcompat.view.menu.ListMenuPresenter->mAdapter:androidx.appcompat.view.menu.ListMenuPresenter$MenuAdapter
        // field-ref: androidx.appcompat.view.menu.ListMenuPresenter->mAdapter:androidx.appcompat.view.menu.ListMenuPresenter$MenuAdapter
        // field-ref: androidx.appcompat.view.menu.ListMenuPresenter->mAdapter:androidx.appcompat.view.menu.ListMenuPresenter$MenuAdapter
        // invoke: androidx.appcompat.view.menu.ListMenuPresenter$MenuAdapter.<init>(androidx.appcompat.view.menu.ListMenuPresenter):void
    }
    public getId():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.ListMenuPresenter->mId:int
    }
    getItemIndexOffset():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.ListMenuPresenter->mItemIndexOffset:int
    }
    public getMenuView(android.view.ViewGroup):androidx.appcompat.view.menu.MenuView {
        // registers=5, insnsUnits=43, instructions=21, tries=0
        // type-ref: androidx.appcompat.view.menu.ExpandedMenuView
        // type-ref: androidx.appcompat.view.menu.ListMenuPresenter$MenuAdapter
        // field-ref: androidx.appcompat.view.menu.ListMenuPresenter->mMenuView:androidx.appcompat.view.menu.ExpandedMenuView
        // field-ref: androidx.appcompat.view.menu.ListMenuPresenter->mInflater:android.view.LayoutInflater
        // field-ref: androidx.appcompat.R$layout->abc_expanded_menu_layout:int
        // field-ref: androidx.appcompat.view.menu.ListMenuPresenter->mMenuView:androidx.appcompat.view.menu.ExpandedMenuView
        // field-ref: androidx.appcompat.view.menu.ListMenuPresenter->mAdapter:androidx.appcompat.view.menu.ListMenuPresenter$MenuAdapter
        // field-ref: androidx.appcompat.view.menu.ListMenuPresenter->mAdapter:androidx.appcompat.view.menu.ListMenuPresenter$MenuAdapter
        // field-ref: androidx.appcompat.view.menu.ListMenuPresenter->mMenuView:androidx.appcompat.view.menu.ExpandedMenuView
        // field-ref: androidx.appcompat.view.menu.ListMenuPresenter->mAdapter:androidx.appcompat.view.menu.ListMenuPresenter$MenuAdapter
        // field-ref: androidx.appcompat.view.menu.ListMenuPresenter->mMenuView:androidx.appcompat.view.menu.ExpandedMenuView
        // field-ref: androidx.appcompat.view.menu.ListMenuPresenter->mMenuView:androidx.appcompat.view.menu.ExpandedMenuView
        // invoke: android.view.LayoutInflater.inflate(int, android.view.ViewGroup, boolean):android.view.View
        // invoke: androidx.appcompat.view.menu.ListMenuPresenter$MenuAdapter.<init>(androidx.appcompat.view.menu.ListMenuPresenter):void
        // invoke: androidx.appcompat.view.menu.ExpandedMenuView.setAdapter(android.widget.ListAdapter):void
        // invoke: androidx.appcompat.view.menu.ExpandedMenuView.setOnItemClickListener(android.widget.AdapterView$OnItemClickListener):void
    }
    public initForMenu(android.content.Context, androidx.appcompat.view.menu.MenuBuilder):void {
        // registers=5, insnsUnits=46, instructions=23, tries=0
        // type-ref: android.view.ContextThemeWrapper
        // field-ref: androidx.appcompat.view.menu.ListMenuPresenter->mThemeRes:int
        // field-ref: androidx.appcompat.view.menu.ListMenuPresenter->mThemeRes:int
        // field-ref: androidx.appcompat.view.menu.ListMenuPresenter->mContext:android.content.Context
        // field-ref: androidx.appcompat.view.menu.ListMenuPresenter->mInflater:android.view.LayoutInflater
        // field-ref: androidx.appcompat.view.menu.ListMenuPresenter->mContext:android.content.Context
        // field-ref: androidx.appcompat.view.menu.ListMenuPresenter->mContext:android.content.Context
        // field-ref: androidx.appcompat.view.menu.ListMenuPresenter->mInflater:android.view.LayoutInflater
        // field-ref: androidx.appcompat.view.menu.ListMenuPresenter->mInflater:android.view.LayoutInflater
        // field-ref: androidx.appcompat.view.menu.ListMenuPresenter->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.view.menu.ListMenuPresenter->mAdapter:androidx.appcompat.view.menu.ListMenuPresenter$MenuAdapter
        // invoke: android.view.ContextThemeWrapper.<init>(android.content.Context, int):void
        // invoke: android.view.LayoutInflater.from(android.content.Context):android.view.LayoutInflater
        // invoke: android.view.LayoutInflater.from(android.content.Context):android.view.LayoutInflater
        // invoke: androidx.appcompat.view.menu.ListMenuPresenter$MenuAdapter.notifyDataSetChanged():void
    }
    public onCloseMenu(androidx.appcompat.view.menu.MenuBuilder, boolean):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.menu.ListMenuPresenter->mCallback:androidx.appcompat.view.menu.MenuPresenter$Callback
        // invoke: androidx.appcompat.view.menu.MenuPresenter$Callback.onCloseMenu(androidx.appcompat.view.menu.MenuBuilder, boolean):void
    }
    public onItemClick(android.widget.AdapterView, android.view.View, int, long):void {
        // registers=6, insnsUnits=13, instructions=7, tries=0
        // field-ref: androidx.appcompat.view.menu.ListMenuPresenter->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.view.menu.ListMenuPresenter->mAdapter:androidx.appcompat.view.menu.ListMenuPresenter$MenuAdapter
        // invoke: androidx.appcompat.view.menu.ListMenuPresenter$MenuAdapter.getItem(int):androidx.appcompat.view.menu.MenuItemImpl
        // invoke: androidx.appcompat.view.menu.MenuBuilder.performItemAction(android.view.MenuItem, androidx.appcompat.view.menu.MenuPresenter, int):boolean
    }
    public onRestoreInstanceState(android.os.Parcelable):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: android.os.Bundle
        // invoke: androidx.appcompat.view.menu.ListMenuPresenter.restoreHierarchyState(android.os.Bundle):void
    }
    public onSaveInstanceState():android.os.Parcelable {
        // registers=2, insnsUnits=15, instructions=8, tries=0
        // type-ref: android.os.Bundle
        // field-ref: androidx.appcompat.view.menu.ListMenuPresenter->mMenuView:androidx.appcompat.view.menu.ExpandedMenuView
        // invoke: android.os.Bundle.<init>():void
        // invoke: androidx.appcompat.view.menu.ListMenuPresenter.saveHierarchyState(android.os.Bundle):void
    }
    public onSubMenuSelected(androidx.appcompat.view.menu.SubMenuBuilder):boolean {
        // registers=4, insnsUnits=26, instructions=14, tries=0
        // type-ref: androidx.appcompat.view.menu.MenuDialogHelper
        // field-ref: androidx.appcompat.view.menu.ListMenuPresenter->mCallback:androidx.appcompat.view.menu.MenuPresenter$Callback
        // invoke: androidx.appcompat.view.menu.SubMenuBuilder.hasVisibleItems():boolean
        // invoke: androidx.appcompat.view.menu.MenuDialogHelper.<init>(androidx.appcompat.view.menu.MenuBuilder):void
        // invoke: androidx.appcompat.view.menu.MenuDialogHelper.show(android.os.IBinder):void
        // invoke: androidx.appcompat.view.menu.MenuPresenter$Callback.onOpenSubMenu(androidx.appcompat.view.menu.MenuBuilder):boolean
    }
    public restoreHierarchyState(android.os.Bundle):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // const-string: "android:menu:list"
        // field-ref: androidx.appcompat.view.menu.ListMenuPresenter->mMenuView:androidx.appcompat.view.menu.ExpandedMenuView
        // invoke: android.os.Bundle.getSparseParcelableArray(java.lang.String):android.util.SparseArray
        // invoke: android.view.View.restoreHierarchyState(android.util.SparseArray):void
    }
    public saveHierarchyState(android.os.Bundle):void {
        // registers=4, insnsUnits=18, instructions=8, tries=0
        // const-string: "android:menu:list"
        // type-ref: android.util.SparseArray
        // field-ref: androidx.appcompat.view.menu.ListMenuPresenter->mMenuView:androidx.appcompat.view.menu.ExpandedMenuView
        // invoke: android.util.SparseArray.<init>():void
        // invoke: android.view.View.saveHierarchyState(android.util.SparseArray):void
        // invoke: android.os.Bundle.putSparseParcelableArray(java.lang.String, android.util.SparseArray):void
    }
    public setCallback(androidx.appcompat.view.menu.MenuPresenter$Callback):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.ListMenuPresenter->mCallback:androidx.appcompat.view.menu.MenuPresenter$Callback
    }
    public setId(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.ListMenuPresenter->mId:int
    }
    public setItemIndexOffset(int):void {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.appcompat.view.menu.ListMenuPresenter->mItemIndexOffset:int
        // field-ref: androidx.appcompat.view.menu.ListMenuPresenter->mMenuView:androidx.appcompat.view.menu.ExpandedMenuView
        // invoke: androidx.appcompat.view.menu.ListMenuPresenter.updateMenuView(boolean):void
    }
    public updateMenuView(boolean):void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.menu.ListMenuPresenter->mAdapter:androidx.appcompat.view.menu.ListMenuPresenter$MenuAdapter
        // invoke: androidx.appcompat.view.menu.ListMenuPresenter$MenuAdapter.notifyDataSetChanged():void
    }
}
