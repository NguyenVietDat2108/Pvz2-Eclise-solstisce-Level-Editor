package androidx.appcompat.view.menu;
// SourceFile: BaseMenuPresenter.java from classes.dex
public abstract class BaseMenuPresenter implements androidx.appcompat.view.menu.MenuPresenter {
    private androidx.appcompat.view.menu.MenuPresenter$Callback mCallback;
    protected android.content.Context mContext;
    private int mId;
    protected android.view.LayoutInflater mInflater;
    private int mItemLayoutRes;
    protected androidx.appcompat.view.menu.MenuBuilder mMenu;
    private int mMenuLayoutRes;
    protected androidx.appcompat.view.menu.MenuView mMenuView;
    protected android.content.Context mSystemContext;
    protected android.view.LayoutInflater mSystemInflater;

    public <init>(android.content.Context, int, int):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // field-ref: androidx.appcompat.view.menu.BaseMenuPresenter->mSystemContext:android.content.Context
        // field-ref: androidx.appcompat.view.menu.BaseMenuPresenter->mSystemInflater:android.view.LayoutInflater
        // field-ref: androidx.appcompat.view.menu.BaseMenuPresenter->mMenuLayoutRes:int
        // field-ref: androidx.appcompat.view.menu.BaseMenuPresenter->mItemLayoutRes:int
        // invoke: java.lang.Object.<init>():void
        // invoke: android.view.LayoutInflater.from(android.content.Context):android.view.LayoutInflater
    }
    protected addItemView(android.view.View, int):void {
        // registers=4, insnsUnits=19, instructions=9, tries=0
        // type-ref: android.view.ViewGroup
        // type-ref: android.view.ViewGroup
        // field-ref: androidx.appcompat.view.menu.BaseMenuPresenter->mMenuView:androidx.appcompat.view.menu.MenuView
        // invoke: android.view.View.getParent():android.view.ViewParent
        // invoke: android.view.ViewGroup.removeView(android.view.View):void
        // invoke: android.view.ViewGroup.addView(android.view.View, int):void
    }
    public abstract bindItemView(androidx.appcompat.view.menu.MenuItemImpl, androidx.appcompat.view.menu.MenuView$ItemView):void {
    }
    public collapseItemActionView(androidx.appcompat.view.menu.MenuBuilder, androidx.appcompat.view.menu.MenuItemImpl):boolean {
        // registers=3, insnsUnits=2, instructions=2, tries=0
    }
    public createItemView(android.view.ViewGroup):androidx.appcompat.view.menu.MenuView$ItemView {
        // registers=5, insnsUnits=12, instructions=7, tries=0
        // type-ref: androidx.appcompat.view.menu.MenuView$ItemView
        // field-ref: androidx.appcompat.view.menu.BaseMenuPresenter->mSystemInflater:android.view.LayoutInflater
        // field-ref: androidx.appcompat.view.menu.BaseMenuPresenter->mItemLayoutRes:int
        // invoke: android.view.LayoutInflater.inflate(int, android.view.ViewGroup, boolean):android.view.View
    }
    public expandItemActionView(androidx.appcompat.view.menu.MenuBuilder, androidx.appcompat.view.menu.MenuItemImpl):boolean {
        // registers=3, insnsUnits=2, instructions=2, tries=0
    }
    protected filterLeftoverView(android.view.ViewGroup, int):boolean {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: android.view.ViewGroup.removeViewAt(int):void
    }
    public flagActionItems():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getCallback():androidx.appcompat.view.menu.MenuPresenter$Callback {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.BaseMenuPresenter->mCallback:androidx.appcompat.view.menu.MenuPresenter$Callback
    }
    public getId():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.BaseMenuPresenter->mId:int
    }
    public getItemView(androidx.appcompat.view.menu.MenuItemImpl, android.view.View, android.view.ViewGroup):android.view.View {
        // registers=5, insnsUnits=17, instructions=9, tries=0
        // type-ref: androidx.appcompat.view.menu.MenuView$ItemView
        // type-ref: androidx.appcompat.view.menu.MenuView$ItemView
        // type-ref: android.view.View
        // invoke: androidx.appcompat.view.menu.BaseMenuPresenter.createItemView(android.view.ViewGroup):androidx.appcompat.view.menu.MenuView$ItemView
        // invoke: androidx.appcompat.view.menu.BaseMenuPresenter.bindItemView(androidx.appcompat.view.menu.MenuItemImpl, androidx.appcompat.view.menu.MenuView$ItemView):void
    }
    public getMenuView(android.view.ViewGroup):androidx.appcompat.view.menu.MenuView {
        // registers=5, insnsUnits=29, instructions=15, tries=0
        // type-ref: androidx.appcompat.view.menu.MenuView
        // field-ref: androidx.appcompat.view.menu.BaseMenuPresenter->mMenuView:androidx.appcompat.view.menu.MenuView
        // field-ref: androidx.appcompat.view.menu.BaseMenuPresenter->mSystemInflater:android.view.LayoutInflater
        // field-ref: androidx.appcompat.view.menu.BaseMenuPresenter->mMenuLayoutRes:int
        // field-ref: androidx.appcompat.view.menu.BaseMenuPresenter->mMenuView:androidx.appcompat.view.menu.MenuView
        // field-ref: androidx.appcompat.view.menu.BaseMenuPresenter->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.view.menu.BaseMenuPresenter->mMenuView:androidx.appcompat.view.menu.MenuView
        // invoke: android.view.LayoutInflater.inflate(int, android.view.ViewGroup, boolean):android.view.View
        // invoke: androidx.appcompat.view.menu.MenuView.initialize(androidx.appcompat.view.menu.MenuBuilder):void
        // invoke: androidx.appcompat.view.menu.BaseMenuPresenter.updateMenuView(boolean):void
    }
    public initForMenu(android.content.Context, androidx.appcompat.view.menu.MenuBuilder):void {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.appcompat.view.menu.BaseMenuPresenter->mContext:android.content.Context
        // field-ref: androidx.appcompat.view.menu.BaseMenuPresenter->mInflater:android.view.LayoutInflater
        // field-ref: androidx.appcompat.view.menu.BaseMenuPresenter->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // invoke: android.view.LayoutInflater.from(android.content.Context):android.view.LayoutInflater
    }
    public onCloseMenu(androidx.appcompat.view.menu.MenuBuilder, boolean):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.menu.BaseMenuPresenter->mCallback:androidx.appcompat.view.menu.MenuPresenter$Callback
        // invoke: androidx.appcompat.view.menu.MenuPresenter$Callback.onCloseMenu(androidx.appcompat.view.menu.MenuBuilder, boolean):void
    }
    public onSubMenuSelected(androidx.appcompat.view.menu.SubMenuBuilder):boolean {
        // registers=3, insnsUnits=16, instructions=10, tries=0
        // field-ref: androidx.appcompat.view.menu.BaseMenuPresenter->mCallback:androidx.appcompat.view.menu.MenuPresenter$Callback
        // field-ref: androidx.appcompat.view.menu.BaseMenuPresenter->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // invoke: androidx.appcompat.view.menu.MenuPresenter$Callback.onOpenSubMenu(androidx.appcompat.view.menu.MenuBuilder):boolean
    }
    public setCallback(androidx.appcompat.view.menu.MenuPresenter$Callback):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.BaseMenuPresenter->mCallback:androidx.appcompat.view.menu.MenuPresenter$Callback
    }
    public setId(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.BaseMenuPresenter->mId:int
    }
    public shouldIncludeItem(int, androidx.appcompat.view.menu.MenuItemImpl):boolean {
        // registers=3, insnsUnits=2, instructions=2, tries=0
    }
    public updateMenuView(boolean):void {
        // registers=11, insnsUnits=97, instructions=52, tries=0
        // type-ref: android.view.ViewGroup
        // type-ref: androidx.appcompat.view.menu.MenuItemImpl
        // type-ref: androidx.appcompat.view.menu.MenuView$ItemView
        // type-ref: androidx.appcompat.view.menu.MenuView$ItemView
        // field-ref: androidx.appcompat.view.menu.BaseMenuPresenter->mMenuView:androidx.appcompat.view.menu.MenuView
        // field-ref: androidx.appcompat.view.menu.BaseMenuPresenter->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.view.menu.BaseMenuPresenter->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // invoke: androidx.appcompat.view.menu.MenuBuilder.flagActionItems():void
        // invoke: androidx.appcompat.view.menu.MenuBuilder.getVisibleItems():java.util.ArrayList
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.appcompat.view.menu.BaseMenuPresenter.shouldIncludeItem(int, androidx.appcompat.view.menu.MenuItemImpl):boolean
        // invoke: android.view.ViewGroup.getChildAt(int):android.view.View
        // invoke: androidx.appcompat.view.menu.MenuView$ItemView.getItemData():androidx.appcompat.view.menu.MenuItemImpl
        // invoke: androidx.appcompat.view.menu.BaseMenuPresenter.getItemView(androidx.appcompat.view.menu.MenuItemImpl, android.view.View, android.view.ViewGroup):android.view.View
        // invoke: android.view.View.setPressed(boolean):void
        // invoke: android.view.View.jumpDrawablesToCurrentState():void
        // invoke: androidx.appcompat.view.menu.BaseMenuPresenter.addItemView(android.view.View, int):void
        // invoke: android.view.ViewGroup.getChildCount():int
        // invoke: androidx.appcompat.view.menu.BaseMenuPresenter.filterLeftoverView(android.view.ViewGroup, int):boolean
    }
}
