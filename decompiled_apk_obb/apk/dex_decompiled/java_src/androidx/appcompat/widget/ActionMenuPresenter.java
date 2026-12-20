package androidx.appcompat.widget;
// SourceFile: ActionMenuPresenter.java from classes.dex
class ActionMenuPresenter extends androidx.appcompat.view.menu.BaseMenuPresenter implements androidx.core.view.ActionProvider$SubUiVisibilityListener {
    private static final java.lang.String TAG;
    private final android.util.SparseBooleanArray mActionButtonGroups;
    androidx.appcompat.widget.ActionMenuPresenter$ActionButtonSubmenu mActionButtonPopup;
    private int mActionItemWidthLimit;
    private boolean mExpandedActionViewsExclusive;
    private int mMaxItems;
    private boolean mMaxItemsSet;
    private int mMinCellSize;
    int mOpenSubMenuId;
    androidx.appcompat.widget.ActionMenuPresenter$OverflowMenuButton mOverflowButton;
    androidx.appcompat.widget.ActionMenuPresenter$OverflowPopup mOverflowPopup;
    private android.graphics.drawable.Drawable mPendingOverflowIcon;
    private boolean mPendingOverflowIconSet;
    private androidx.appcompat.widget.ActionMenuPresenter$ActionMenuPopupCallback mPopupCallback;
    final androidx.appcompat.widget.ActionMenuPresenter$PopupPresenterCallback mPopupPresenterCallback;
    androidx.appcompat.widget.ActionMenuPresenter$OpenOverflowRunnable mPostedOpenRunnable;
    private boolean mReserveOverflow;
    private boolean mReserveOverflowSet;
    private boolean mStrictWidthLimit;
    private int mWidthLimit;
    private boolean mWidthLimitSet;

    public <init>(android.content.Context):void {
        // registers=4, insnsUnits=22, instructions=10, tries=0
        // type-ref: android.util.SparseBooleanArray
        // type-ref: androidx.appcompat.widget.ActionMenuPresenter$PopupPresenterCallback
        // field-ref: androidx.appcompat.R$layout->abc_action_menu_layout:int
        // field-ref: androidx.appcompat.R$layout->abc_action_menu_item_layout:int
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mActionButtonGroups:android.util.SparseBooleanArray
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mPopupPresenterCallback:androidx.appcompat.widget.ActionMenuPresenter$PopupPresenterCallback
        // invoke: androidx.appcompat.view.menu.BaseMenuPresenter.<init>(android.content.Context, int, int):void
        // invoke: android.util.SparseBooleanArray.<init>():void
        // invoke: androidx.appcompat.widget.ActionMenuPresenter$PopupPresenterCallback.<init>(androidx.appcompat.widget.ActionMenuPresenter):void
    }
    static access$000(androidx.appcompat.widget.ActionMenuPresenter):androidx.appcompat.view.menu.MenuBuilder {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mMenu:androidx.appcompat.view.menu.MenuBuilder
    }
    static access$100(androidx.appcompat.widget.ActionMenuPresenter):androidx.appcompat.view.menu.MenuBuilder {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mMenu:androidx.appcompat.view.menu.MenuBuilder
    }
    static access$200(androidx.appcompat.widget.ActionMenuPresenter):androidx.appcompat.view.menu.MenuView {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mMenuView:androidx.appcompat.view.menu.MenuView
    }
    static access$300(androidx.appcompat.widget.ActionMenuPresenter):androidx.appcompat.view.menu.MenuBuilder {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mMenu:androidx.appcompat.view.menu.MenuBuilder
    }
    static access$400(androidx.appcompat.widget.ActionMenuPresenter):androidx.appcompat.view.menu.MenuBuilder {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mMenu:androidx.appcompat.view.menu.MenuBuilder
    }
    static access$500(androidx.appcompat.widget.ActionMenuPresenter):androidx.appcompat.view.menu.MenuBuilder {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mMenu:androidx.appcompat.view.menu.MenuBuilder
    }
    static access$600(androidx.appcompat.widget.ActionMenuPresenter):androidx.appcompat.view.menu.MenuView {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mMenuView:androidx.appcompat.view.menu.MenuView
    }
    private findViewForItem(android.view.MenuItem):android.view.View {
        // registers=8, insnsUnits=37, instructions=22, tries=0
        // type-ref: android.view.ViewGroup
        // type-ref: androidx.appcompat.view.menu.MenuView$ItemView
        // type-ref: androidx.appcompat.view.menu.MenuView$ItemView
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mMenuView:androidx.appcompat.view.menu.MenuView
        // invoke: android.view.ViewGroup.getChildCount():int
        // invoke: android.view.ViewGroup.getChildAt(int):android.view.View
        // invoke: androidx.appcompat.view.menu.MenuView$ItemView.getItemData():androidx.appcompat.view.menu.MenuItemImpl
    }
    public bindItemView(androidx.appcompat.view.menu.MenuItemImpl, androidx.appcompat.view.menu.MenuView$ItemView):void {
        // registers=4, insnsUnits=30, instructions=14, tries=0
        // type-ref: androidx.appcompat.widget.ActionMenuView
        // type-ref: androidx.appcompat.view.menu.ActionMenuItemView
        // type-ref: androidx.appcompat.widget.ActionMenuPresenter$ActionMenuPopupCallback
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mMenuView:androidx.appcompat.view.menu.MenuView
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mPopupCallback:androidx.appcompat.widget.ActionMenuPresenter$ActionMenuPopupCallback
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mPopupCallback:androidx.appcompat.widget.ActionMenuPresenter$ActionMenuPopupCallback
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mPopupCallback:androidx.appcompat.widget.ActionMenuPresenter$ActionMenuPopupCallback
        // invoke: androidx.appcompat.view.menu.MenuView$ItemView.initialize(androidx.appcompat.view.menu.MenuItemImpl, int):void
        // invoke: androidx.appcompat.view.menu.ActionMenuItemView.setItemInvoker(androidx.appcompat.view.menu.MenuBuilder$ItemInvoker):void
        // invoke: androidx.appcompat.widget.ActionMenuPresenter$ActionMenuPopupCallback.<init>(androidx.appcompat.widget.ActionMenuPresenter):void
        // invoke: androidx.appcompat.view.menu.ActionMenuItemView.setPopupCallback(androidx.appcompat.view.menu.ActionMenuItemView$PopupCallback):void
    }
    public dismissPopupMenus():boolean {
        // registers=3, insnsUnits=10, instructions=6, tries=0
        // invoke: androidx.appcompat.widget.ActionMenuPresenter.hideOverflowMenu():boolean
        // invoke: androidx.appcompat.widget.ActionMenuPresenter.hideSubMenus():boolean
    }
    public filterLeftoverView(android.view.ViewGroup, int):boolean {
        // registers=5, insnsUnits=15, instructions=9, tries=0
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mOverflowButton:androidx.appcompat.widget.ActionMenuPresenter$OverflowMenuButton
        // invoke: android.view.ViewGroup.getChildAt(int):android.view.View
        // invoke: androidx.appcompat.view.menu.BaseMenuPresenter.filterLeftoverView(android.view.ViewGroup, int):boolean
    }
    public flagActionItems():boolean {
        // registers=21, insnsUnits=327, instructions=185, tries=0
        // type-ref: android.view.ViewGroup
        // type-ref: androidx.appcompat.view.menu.MenuItemImpl
        // type-ref: androidx.appcompat.view.menu.MenuItemImpl
        // type-ref: androidx.appcompat.view.menu.MenuItemImpl
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mMaxItems:int
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mActionItemWidthLimit:int
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mMenuView:androidx.appcompat.view.menu.MenuView
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mExpandedActionViewsExclusive:boolean
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mReserveOverflow:boolean
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mActionButtonGroups:android.util.SparseBooleanArray
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mStrictWidthLimit:boolean
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mMinCellSize:int
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mStrictWidthLimit:boolean
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mStrictWidthLimit:boolean
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mStrictWidthLimit:boolean
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mStrictWidthLimit:boolean
        // invoke: androidx.appcompat.view.menu.MenuBuilder.getVisibleItems():java.util.ArrayList
        // invoke: java.util.ArrayList.size():int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.requiresActionButton():boolean
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.requestsActionButton():boolean
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.isActionViewExpanded():boolean
        // invoke: android.util.SparseBooleanArray.clear():void
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.requiresActionButton():boolean
        // invoke: androidx.appcompat.widget.ActionMenuPresenter.getItemView(androidx.appcompat.view.menu.MenuItemImpl, android.view.View, android.view.ViewGroup):android.view.View
        // invoke: androidx.appcompat.widget.ActionMenuView.measureChildForCells(android.view.View, int, int, int, int):int
        // invoke: android.view.View.measure(int, int):void
        // invoke: android.view.View.getMeasuredWidth():int
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.getGroupId():int
        // invoke: android.util.SparseBooleanArray.put(int, boolean):void
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.setIsActionButton(boolean):void
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.requestsActionButton():boolean
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.getGroupId():int
        // invoke: android.util.SparseBooleanArray.get(int):boolean
        // invoke: androidx.appcompat.widget.ActionMenuPresenter.getItemView(androidx.appcompat.view.menu.MenuItemImpl, android.view.View, android.view.ViewGroup):android.view.View
        // invoke: androidx.appcompat.widget.ActionMenuView.measureChildForCells(android.view.View, int, int, int, int):int
        // invoke: android.view.View.measure(int, int):void
        // invoke: android.view.View.getMeasuredWidth():int
        // invoke: android.util.SparseBooleanArray.put(int, boolean):void
        // invoke: android.util.SparseBooleanArray.put(int, boolean):void
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.getGroupId():int
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.isActionButton():boolean
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.setIsActionButton(boolean):void
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.setIsActionButton(boolean):void
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.setIsActionButton(boolean):void
    }
    public getItemView(androidx.appcompat.view.menu.MenuItemImpl, android.view.View, android.view.ViewGroup):android.view.View {
        // registers=6, insnsUnits=49, instructions=25, tries=0
        // type-ref: androidx.appcompat.widget.ActionMenuView
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.getActionView():android.view.View
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.hasCollapsibleActionView():boolean
        // invoke: androidx.appcompat.view.menu.BaseMenuPresenter.getItemView(androidx.appcompat.view.menu.MenuItemImpl, android.view.View, android.view.ViewGroup):android.view.View
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.isActionViewExpanded():boolean
        // invoke: android.view.View.setVisibility(int):void
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.appcompat.widget.ActionMenuView.checkLayoutParams(android.view.ViewGroup$LayoutParams):boolean
        // invoke: androidx.appcompat.widget.ActionMenuView.generateLayoutParams(android.view.ViewGroup$LayoutParams):androidx.appcompat.widget.ActionMenuView$LayoutParams
        // invoke: android.view.View.setLayoutParams(android.view.ViewGroup$LayoutParams):void
    }
    public getMenuView(android.view.ViewGroup):androidx.appcompat.view.menu.MenuView {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // type-ref: androidx.appcompat.widget.ActionMenuView
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mMenuView:androidx.appcompat.view.menu.MenuView
        // invoke: androidx.appcompat.view.menu.BaseMenuPresenter.getMenuView(android.view.ViewGroup):androidx.appcompat.view.menu.MenuView
        // invoke: androidx.appcompat.widget.ActionMenuView.setPresenter(androidx.appcompat.widget.ActionMenuPresenter):void
    }
    public getOverflowIcon():android.graphics.drawable.Drawable {
        // registers=2, insnsUnits=18, instructions=11, tries=0
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mOverflowButton:androidx.appcompat.widget.ActionMenuPresenter$OverflowMenuButton
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mPendingOverflowIconSet:boolean
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mPendingOverflowIcon:android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.ActionMenuPresenter$OverflowMenuButton.getDrawable():android.graphics.drawable.Drawable
    }
    public hideOverflowMenu():boolean {
        // registers=4, insnsUnits=32, instructions=18, tries=0
        // type-ref: android.view.View
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mPostedOpenRunnable:androidx.appcompat.widget.ActionMenuPresenter$OpenOverflowRunnable
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mMenuView:androidx.appcompat.view.menu.MenuView
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mMenuView:androidx.appcompat.view.menu.MenuView
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mPostedOpenRunnable:androidx.appcompat.widget.ActionMenuPresenter$OpenOverflowRunnable
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mPostedOpenRunnable:androidx.appcompat.widget.ActionMenuPresenter$OpenOverflowRunnable
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mOverflowPopup:androidx.appcompat.widget.ActionMenuPresenter$OverflowPopup
        // invoke: android.view.View.removeCallbacks(java.lang.Runnable):boolean
        // invoke: androidx.appcompat.view.menu.MenuPopupHelper.dismiss():void
    }
    public hideSubMenus():boolean {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mActionButtonPopup:androidx.appcompat.widget.ActionMenuPresenter$ActionButtonSubmenu
        // invoke: androidx.appcompat.widget.ActionMenuPresenter$ActionButtonSubmenu.dismiss():void
    }
    public initForMenu(android.content.Context, androidx.appcompat.view.menu.MenuBuilder):void {
        // registers=7, insnsUnits=110, instructions=56, tries=0
        // type-ref: androidx.appcompat.widget.ActionMenuPresenter$OverflowMenuButton
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mReserveOverflowSet:boolean
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mReserveOverflow:boolean
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mWidthLimitSet:boolean
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mWidthLimit:int
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mMaxItemsSet:boolean
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mMaxItems:int
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mWidthLimit:int
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mReserveOverflow:boolean
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mOverflowButton:androidx.appcompat.widget.ActionMenuPresenter$OverflowMenuButton
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mSystemContext:android.content.Context
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mOverflowButton:androidx.appcompat.widget.ActionMenuPresenter$OverflowMenuButton
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mPendingOverflowIconSet:boolean
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mPendingOverflowIcon:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mPendingOverflowIcon:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mPendingOverflowIconSet:boolean
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mOverflowButton:androidx.appcompat.widget.ActionMenuPresenter$OverflowMenuButton
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mOverflowButton:androidx.appcompat.widget.ActionMenuPresenter$OverflowMenuButton
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mOverflowButton:androidx.appcompat.widget.ActionMenuPresenter$OverflowMenuButton
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mActionItemWidthLimit:int
        // field-ref: android.util.DisplayMetrics->density:float
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mMinCellSize:int
        // invoke: androidx.appcompat.view.menu.BaseMenuPresenter.initForMenu(android.content.Context, androidx.appcompat.view.menu.MenuBuilder):void
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: androidx.appcompat.view.ActionBarPolicy.get(android.content.Context):androidx.appcompat.view.ActionBarPolicy
        // invoke: androidx.appcompat.view.ActionBarPolicy.showsOverflowMenuButton():boolean
        // invoke: androidx.appcompat.view.ActionBarPolicy.getEmbeddedMenuWidthLimit():int
        // invoke: androidx.appcompat.view.ActionBarPolicy.getMaxActionButtons():int
        // invoke: androidx.appcompat.widget.ActionMenuPresenter$OverflowMenuButton.<init>(androidx.appcompat.widget.ActionMenuPresenter, android.content.Context):void
        // invoke: androidx.appcompat.widget.ActionMenuPresenter$OverflowMenuButton.setImageDrawable(android.graphics.drawable.Drawable):void
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: androidx.appcompat.widget.ActionMenuPresenter$OverflowMenuButton.measure(int, int):void
        // invoke: androidx.appcompat.widget.ActionMenuPresenter$OverflowMenuButton.getMeasuredWidth():int
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
    }
    public isOverflowMenuShowPending():boolean {
        // registers=2, insnsUnits=15, instructions=10, tries=0
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mPostedOpenRunnable:androidx.appcompat.widget.ActionMenuPresenter$OpenOverflowRunnable
        // invoke: androidx.appcompat.widget.ActionMenuPresenter.isOverflowMenuShowing():boolean
    }
    public isOverflowMenuShowing():boolean {
        // registers=2, insnsUnits=14, instructions=9, tries=0
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mOverflowPopup:androidx.appcompat.widget.ActionMenuPresenter$OverflowPopup
        // invoke: androidx.appcompat.widget.ActionMenuPresenter$OverflowPopup.isShowing():boolean
    }
    public isOverflowReserved():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mReserveOverflow:boolean
    }
    public onCloseMenu(androidx.appcompat.view.menu.MenuBuilder, boolean):void {
        // registers=3, insnsUnits=7, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.ActionMenuPresenter.dismissPopupMenus():boolean
        // invoke: androidx.appcompat.view.menu.BaseMenuPresenter.onCloseMenu(androidx.appcompat.view.menu.MenuBuilder, boolean):void
    }
    public onConfigurationChanged(android.content.res.Configuration):void {
        // registers=3, insnsUnits=27, instructions=14, tries=0
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mMaxItemsSet:boolean
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mContext:android.content.Context
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mMaxItems:int
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // invoke: androidx.appcompat.view.ActionBarPolicy.get(android.content.Context):androidx.appcompat.view.ActionBarPolicy
        // invoke: androidx.appcompat.view.ActionBarPolicy.getMaxActionButtons():int
        // invoke: androidx.appcompat.view.menu.MenuBuilder.onItemsChanged(boolean):void
    }
    public onRestoreInstanceState(android.os.Parcelable):void {
        // registers=3, insnsUnits=31, instructions=16, tries=0
        // type-ref: androidx.appcompat.widget.ActionMenuPresenter$SavedState
        // type-ref: androidx.appcompat.widget.ActionMenuPresenter$SavedState
        // type-ref: androidx.appcompat.view.menu.SubMenuBuilder
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter$SavedState->openSubMenuId:int
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter$SavedState->openSubMenuId:int
        // invoke: androidx.appcompat.view.menu.MenuBuilder.findItem(int):android.view.MenuItem
        // invoke: android.view.MenuItem.getSubMenu():android.view.SubMenu
        // invoke: androidx.appcompat.widget.ActionMenuPresenter.onSubMenuSelected(androidx.appcompat.view.menu.SubMenuBuilder):boolean
    }
    public onSaveInstanceState():android.os.Parcelable {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: androidx.appcompat.widget.ActionMenuPresenter$SavedState
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mOpenSubMenuId:int
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter$SavedState->openSubMenuId:int
        // invoke: androidx.appcompat.widget.ActionMenuPresenter$SavedState.<init>():void
    }
    public onSubMenuSelected(androidx.appcompat.view.menu.SubMenuBuilder):boolean {
        // registers=9, insnsUnits=95, instructions=51, tries=0
        // type-ref: androidx.appcompat.view.menu.SubMenuBuilder
        // type-ref: androidx.appcompat.widget.ActionMenuPresenter$ActionButtonSubmenu
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mOpenSubMenuId:int
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mContext:android.content.Context
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mActionButtonPopup:androidx.appcompat.widget.ActionMenuPresenter$ActionButtonSubmenu
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mActionButtonPopup:androidx.appcompat.widget.ActionMenuPresenter$ActionButtonSubmenu
        // invoke: androidx.appcompat.view.menu.SubMenuBuilder.hasVisibleItems():boolean
        // invoke: androidx.appcompat.view.menu.SubMenuBuilder.getParentMenu():android.view.Menu
        // invoke: androidx.appcompat.view.menu.SubMenuBuilder.getParentMenu():android.view.Menu
        // invoke: androidx.appcompat.view.menu.SubMenuBuilder.getItem():android.view.MenuItem
        // invoke: androidx.appcompat.widget.ActionMenuPresenter.findViewForItem(android.view.MenuItem):android.view.View
        // invoke: androidx.appcompat.view.menu.SubMenuBuilder.getItem():android.view.MenuItem
        // invoke: android.view.MenuItem.getItemId():int
        // invoke: androidx.appcompat.view.menu.SubMenuBuilder.size():int
        // invoke: androidx.appcompat.view.menu.SubMenuBuilder.getItem(int):android.view.MenuItem
        // invoke: android.view.MenuItem.isVisible():boolean
        // invoke: android.view.MenuItem.getIcon():android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.ActionMenuPresenter$ActionButtonSubmenu.<init>(androidx.appcompat.widget.ActionMenuPresenter, android.content.Context, androidx.appcompat.view.menu.SubMenuBuilder, android.view.View):void
        // invoke: androidx.appcompat.widget.ActionMenuPresenter$ActionButtonSubmenu.setForceShowIcon(boolean):void
        // invoke: androidx.appcompat.widget.ActionMenuPresenter$ActionButtonSubmenu.show():void
        // invoke: androidx.appcompat.view.menu.BaseMenuPresenter.onSubMenuSelected(androidx.appcompat.view.menu.SubMenuBuilder):boolean
    }
    public onSubUiVisibilityChanged(boolean):void {
        // registers=3, insnsUnits=18, instructions=10, tries=0
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // invoke: androidx.appcompat.view.menu.BaseMenuPresenter.onSubMenuSelected(androidx.appcompat.view.menu.SubMenuBuilder):boolean
        // invoke: androidx.appcompat.view.menu.MenuBuilder.close(boolean):void
    }
    public setExpandedActionViewsExclusive(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mExpandedActionViewsExclusive:boolean
    }
    public setItemLimit(int):void {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mMaxItems:int
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mMaxItemsSet:boolean
    }
    public setMenuView(androidx.appcompat.widget.ActionMenuView):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mMenuView:androidx.appcompat.view.menu.MenuView
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // invoke: androidx.appcompat.widget.ActionMenuView.initialize(androidx.appcompat.view.menu.MenuBuilder):void
    }
    public setOverflowIcon(android.graphics.drawable.Drawable):void {
        // registers=3, insnsUnits=14, instructions=8, tries=0
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mOverflowButton:androidx.appcompat.widget.ActionMenuPresenter$OverflowMenuButton
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mPendingOverflowIconSet:boolean
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mPendingOverflowIcon:android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.ActionMenuPresenter$OverflowMenuButton.setImageDrawable(android.graphics.drawable.Drawable):void
    }
    public setReserveOverflow(boolean):void {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mReserveOverflow:boolean
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mReserveOverflowSet:boolean
    }
    public setWidthLimit(int, boolean):void {
        // registers=3, insnsUnits=8, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mWidthLimit:int
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mStrictWidthLimit:boolean
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mWidthLimitSet:boolean
    }
    public shouldIncludeItem(int, androidx.appcompat.view.menu.MenuItemImpl):boolean {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.isActionButton():boolean
    }
    public showOverflowMenu():boolean {
        // registers=8, insnsUnits=68, instructions=36, tries=0
        // type-ref: androidx.appcompat.widget.ActionMenuPresenter$OverflowPopup
        // type-ref: androidx.appcompat.widget.ActionMenuPresenter$OpenOverflowRunnable
        // type-ref: android.view.View
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mReserveOverflow:boolean
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mMenuView:androidx.appcompat.view.menu.MenuView
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mPostedOpenRunnable:androidx.appcompat.widget.ActionMenuPresenter$OpenOverflowRunnable
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mContext:android.content.Context
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mOverflowButton:androidx.appcompat.widget.ActionMenuPresenter$OverflowMenuButton
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mPostedOpenRunnable:androidx.appcompat.widget.ActionMenuPresenter$OpenOverflowRunnable
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mMenuView:androidx.appcompat.view.menu.MenuView
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mPostedOpenRunnable:androidx.appcompat.widget.ActionMenuPresenter$OpenOverflowRunnable
        // invoke: androidx.appcompat.widget.ActionMenuPresenter.isOverflowMenuShowing():boolean
        // invoke: androidx.appcompat.view.menu.MenuBuilder.getNonActionItems():java.util.ArrayList
        // invoke: java.util.ArrayList.isEmpty():boolean
        // invoke: androidx.appcompat.widget.ActionMenuPresenter$OverflowPopup.<init>(androidx.appcompat.widget.ActionMenuPresenter, android.content.Context, androidx.appcompat.view.menu.MenuBuilder, android.view.View, boolean):void
        // invoke: androidx.appcompat.widget.ActionMenuPresenter$OpenOverflowRunnable.<init>(androidx.appcompat.widget.ActionMenuPresenter, androidx.appcompat.widget.ActionMenuPresenter$OverflowPopup):void
        // invoke: android.view.View.post(java.lang.Runnable):boolean
    }
    public updateMenuView(boolean):void {
        // registers=6, insnsUnits=166, instructions=84, tries=0
        // type-ref: android.view.View
        // type-ref: androidx.appcompat.view.menu.MenuItemImpl
        // type-ref: androidx.appcompat.view.menu.MenuItemImpl
        // type-ref: androidx.appcompat.widget.ActionMenuPresenter$OverflowMenuButton
        // type-ref: android.view.ViewGroup
        // type-ref: androidx.appcompat.widget.ActionMenuView
        // type-ref: android.view.ViewGroup
        // type-ref: androidx.appcompat.widget.ActionMenuView
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mMenuView:androidx.appcompat.view.menu.MenuView
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mReserveOverflow:boolean
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mOverflowButton:androidx.appcompat.widget.ActionMenuPresenter$OverflowMenuButton
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mSystemContext:android.content.Context
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mOverflowButton:androidx.appcompat.widget.ActionMenuPresenter$OverflowMenuButton
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mOverflowButton:androidx.appcompat.widget.ActionMenuPresenter$OverflowMenuButton
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mMenuView:androidx.appcompat.view.menu.MenuView
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mOverflowButton:androidx.appcompat.widget.ActionMenuPresenter$OverflowMenuButton
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mMenuView:androidx.appcompat.view.menu.MenuView
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mOverflowButton:androidx.appcompat.widget.ActionMenuPresenter$OverflowMenuButton
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mOverflowButton:androidx.appcompat.widget.ActionMenuPresenter$OverflowMenuButton
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mMenuView:androidx.appcompat.view.menu.MenuView
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mMenuView:androidx.appcompat.view.menu.MenuView
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mOverflowButton:androidx.appcompat.widget.ActionMenuPresenter$OverflowMenuButton
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mMenuView:androidx.appcompat.view.menu.MenuView
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mReserveOverflow:boolean
        // invoke: androidx.appcompat.view.menu.BaseMenuPresenter.updateMenuView(boolean):void
        // invoke: android.view.View.requestLayout():void
        // invoke: androidx.appcompat.view.menu.MenuBuilder.getActionItems():java.util.ArrayList
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.getSupportActionProvider():androidx.core.view.ActionProvider
        // invoke: androidx.core.view.ActionProvider.setSubUiVisibilityListener(androidx.core.view.ActionProvider$SubUiVisibilityListener):void
        // invoke: androidx.appcompat.view.menu.MenuBuilder.getNonActionItems():java.util.ArrayList
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.isActionViewExpanded():boolean
        // invoke: androidx.appcompat.widget.ActionMenuPresenter$OverflowMenuButton.<init>(androidx.appcompat.widget.ActionMenuPresenter, android.content.Context):void
        // invoke: androidx.appcompat.widget.ActionMenuPresenter$OverflowMenuButton.getParent():android.view.ViewParent
        // invoke: android.view.ViewGroup.removeView(android.view.View):void
        // invoke: androidx.appcompat.widget.ActionMenuView.generateOverflowButtonLayoutParams():androidx.appcompat.widget.ActionMenuView$LayoutParams
        // invoke: androidx.appcompat.widget.ActionMenuView.addView(android.view.View, android.view.ViewGroup$LayoutParams):void
        // invoke: androidx.appcompat.widget.ActionMenuPresenter$OverflowMenuButton.getParent():android.view.ViewParent
        // invoke: android.view.ViewGroup.removeView(android.view.View):void
        // invoke: androidx.appcompat.widget.ActionMenuView.setOverflowReserved(boolean):void
    }
}
