package androidx.appcompat.view.menu;
// SourceFile: CascadingMenuPopup.java from classes.dex
final class CascadingMenuPopup extends androidx.appcompat.view.menu.MenuPopup implements androidx.appcompat.view.menu.MenuPresenter, android.view.View$OnKeyListener, android.widget.PopupWindow$OnDismissListener {
    static final int HORIZ_POSITION_LEFT;
    static final int HORIZ_POSITION_RIGHT;
    private static final int ITEM_LAYOUT;
    static final int SUBMENU_TIMEOUT_MS;
    private android.view.View mAnchorView;
    private final android.view.View$OnAttachStateChangeListener mAttachStateChangeListener;
    private final android.content.Context mContext;
    private int mDropDownGravity;
    private boolean mForceShowIcon;
    final android.view.ViewTreeObserver$OnGlobalLayoutListener mGlobalLayoutListener;
    private boolean mHasXOffset;
    private boolean mHasYOffset;
    private int mLastPosition;
    private final androidx.appcompat.widget.MenuItemHoverListener mMenuItemHoverListener;
    private final int mMenuMaxWidth;
    private android.widget.PopupWindow$OnDismissListener mOnDismissListener;
    private final boolean mOverflowOnly;
    private final java.util.List mPendingMenus;
    private final int mPopupStyleAttr;
    private final int mPopupStyleRes;
    private androidx.appcompat.view.menu.MenuPresenter$Callback mPresenterCallback;
    private int mRawDropDownGravity;
    boolean mShouldCloseImmediately;
    private boolean mShowTitle;
    final java.util.List mShowingMenus;
    android.view.View mShownAnchorView;
    final android.os.Handler mSubMenuHoverHandler;
    android.view.ViewTreeObserver mTreeObserver;
    private int mXOffset;
    private int mYOffset;

    static <clinit>():void {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // field-ref: androidx.appcompat.R$layout->abc_cascading_menu_item_layout:int
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->ITEM_LAYOUT:int
    }
    public <init>(android.content.Context, android.view.View, int, int, boolean):void {
        // registers=7, insnsUnits=93, instructions=44, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: androidx.appcompat.view.menu.CascadingMenuPopup$1
        // type-ref: androidx.appcompat.view.menu.CascadingMenuPopup$2
        // type-ref: androidx.appcompat.view.menu.CascadingMenuPopup$3
        // type-ref: android.os.Handler
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mPendingMenus:java.util.List
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mShowingMenus:java.util.List
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mGlobalLayoutListener:android.view.ViewTreeObserver$OnGlobalLayoutListener
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mAttachStateChangeListener:android.view.View$OnAttachStateChangeListener
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mMenuItemHoverListener:androidx.appcompat.widget.MenuItemHoverListener
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mRawDropDownGravity:int
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mDropDownGravity:int
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mContext:android.content.Context
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mAnchorView:android.view.View
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mPopupStyleAttr:int
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mPopupStyleRes:int
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mOverflowOnly:boolean
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mForceShowIcon:boolean
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mLastPosition:int
        // field-ref: android.util.DisplayMetrics->widthPixels:int
        // field-ref: androidx.appcompat.R$dimen->abc_config_prefDialogWidth:int
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mMenuMaxWidth:int
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mSubMenuHoverHandler:android.os.Handler
        // invoke: androidx.appcompat.view.menu.MenuPopup.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: androidx.appcompat.view.menu.CascadingMenuPopup$1.<init>(androidx.appcompat.view.menu.CascadingMenuPopup):void
        // invoke: androidx.appcompat.view.menu.CascadingMenuPopup$2.<init>(androidx.appcompat.view.menu.CascadingMenuPopup):void
        // invoke: androidx.appcompat.view.menu.CascadingMenuPopup$3.<init>(androidx.appcompat.view.menu.CascadingMenuPopup):void
        // invoke: androidx.appcompat.view.menu.CascadingMenuPopup.getInitialMenuPosition():int
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
        // invoke: android.content.res.Resources.getDimensionPixelSize(int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: android.os.Handler.<init>():void
    }
    private createPopupWindow():androidx.appcompat.widget.MenuPopupWindow {
        // registers=6, insnsUnits=42, instructions=19, tries=0
        // type-ref: androidx.appcompat.widget.MenuPopupWindow
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mContext:android.content.Context
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mPopupStyleAttr:int
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mPopupStyleRes:int
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mMenuItemHoverListener:androidx.appcompat.widget.MenuItemHoverListener
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mAnchorView:android.view.View
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mDropDownGravity:int
        // invoke: androidx.appcompat.widget.MenuPopupWindow.<init>(android.content.Context, android.util.AttributeSet, int, int):void
        // invoke: androidx.appcompat.widget.MenuPopupWindow.setHoverListener(androidx.appcompat.widget.MenuItemHoverListener):void
        // invoke: androidx.appcompat.widget.MenuPopupWindow.setOnItemClickListener(android.widget.AdapterView$OnItemClickListener):void
        // invoke: androidx.appcompat.widget.MenuPopupWindow.setOnDismissListener(android.widget.PopupWindow$OnDismissListener):void
        // invoke: androidx.appcompat.widget.MenuPopupWindow.setAnchorView(android.view.View):void
        // invoke: androidx.appcompat.widget.MenuPopupWindow.setDropDownGravity(int):void
        // invoke: androidx.appcompat.widget.MenuPopupWindow.setModal(boolean):void
        // invoke: androidx.appcompat.widget.MenuPopupWindow.setInputMethodMode(int):void
    }
    private findIndexOfAddedMenu(androidx.appcompat.view.menu.MenuBuilder):int {
        // registers=5, insnsUnits=27, instructions=16, tries=0
        // type-ref: androidx.appcompat.view.menu.CascadingMenuPopup$CascadingMenuInfo
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mShowingMenus:java.util.List
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mShowingMenus:java.util.List
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup$CascadingMenuInfo->menu:androidx.appcompat.view.menu.MenuBuilder
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
    }
    private findMenuItemForSubmenu(androidx.appcompat.view.menu.MenuBuilder, androidx.appcompat.view.menu.MenuBuilder):android.view.MenuItem {
        // registers=7, insnsUnits=29, instructions=17, tries=0
        // invoke: androidx.appcompat.view.menu.MenuBuilder.size():int
        // invoke: androidx.appcompat.view.menu.MenuBuilder.getItem(int):android.view.MenuItem
        // invoke: android.view.MenuItem.hasSubMenu():boolean
        // invoke: android.view.MenuItem.getSubMenu():android.view.SubMenu
    }
    private findParentViewForSubmenu(androidx.appcompat.view.menu.CascadingMenuPopup$CascadingMenuInfo, androidx.appcompat.view.menu.MenuBuilder):android.view.View {
        // registers=10, insnsUnits=81, instructions=48, tries=0
        // type-ref: android.widget.HeaderViewListAdapter
        // type-ref: android.widget.HeaderViewListAdapter
        // type-ref: androidx.appcompat.view.menu.MenuAdapter
        // type-ref: androidx.appcompat.view.menu.MenuAdapter
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup$CascadingMenuInfo->menu:androidx.appcompat.view.menu.MenuBuilder
        // invoke: androidx.appcompat.view.menu.CascadingMenuPopup.findMenuItemForSubmenu(androidx.appcompat.view.menu.MenuBuilder, androidx.appcompat.view.menu.MenuBuilder):android.view.MenuItem
        // invoke: androidx.appcompat.view.menu.CascadingMenuPopup$CascadingMenuInfo.getListView():android.widget.ListView
        // invoke: android.widget.ListView.getAdapter():android.widget.ListAdapter
        // invoke: android.widget.HeaderViewListAdapter.getHeadersCount():int
        // invoke: android.widget.HeaderViewListAdapter.getWrappedAdapter():android.widget.ListAdapter
        // invoke: androidx.appcompat.view.menu.MenuAdapter.getCount():int
        // invoke: androidx.appcompat.view.menu.MenuAdapter.getItem(int):androidx.appcompat.view.menu.MenuItemImpl
        // invoke: android.widget.ListView.getFirstVisiblePosition():int
        // invoke: android.widget.ListView.getChildCount():int
        // invoke: android.widget.ListView.getChildAt(int):android.view.View
    }
    private getInitialMenuPosition():int {
        // registers=3, insnsUnits=11, instructions=7, tries=0
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mAnchorView:android.view.View
        // invoke: androidx.core.view.ViewCompat.getLayoutDirection(android.view.View):int
    }
    private getNextMenuPosition(int):int {
        // registers=8, insnsUnits=60, instructions=34, tries=0
        // type-ref: androidx.appcompat.view.menu.CascadingMenuPopup$CascadingMenuInfo
        // type-ref: int[]
        // type-ref: android.graphics.Rect
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mShowingMenus:java.util.List
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mShownAnchorView:android.view.View
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mLastPosition:int
        // field-ref: android.graphics.Rect->right:int
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: androidx.appcompat.view.menu.CascadingMenuPopup$CascadingMenuInfo.getListView():android.widget.ListView
        // invoke: android.widget.ListView.getLocationOnScreen(int[]):void
        // invoke: android.graphics.Rect.<init>():void
        // invoke: android.view.View.getWindowVisibleDisplayFrame(android.graphics.Rect):void
        // invoke: android.widget.ListView.getWidth():int
    }
    private showMenu(androidx.appcompat.view.menu.MenuBuilder):void {
        // registers=16, insnsUnits=302, instructions=152, tries=0
        // type-ref: androidx.appcompat.view.menu.MenuAdapter
        // type-ref: androidx.appcompat.view.menu.CascadingMenuPopup$CascadingMenuInfo
        // type-ref: int[]
        // type-ref: int[]
        // type-ref: androidx.appcompat.view.menu.CascadingMenuPopup$CascadingMenuInfo
        // type-ref: android.widget.FrameLayout
        // type-ref: android.widget.TextView
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mContext:android.content.Context
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mOverflowOnly:boolean
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->ITEM_LAYOUT:int
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mForceShowIcon:boolean
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mContext:android.content.Context
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mMenuMaxWidth:int
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mDropDownGravity:int
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mShowingMenus:java.util.List
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mShowingMenus:java.util.List
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mLastPosition:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mAnchorView:android.view.View
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mDropDownGravity:int
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mAnchorView:android.view.View
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mDropDownGravity:int
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mHasXOffset:boolean
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mXOffset:int
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mHasYOffset:boolean
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mYOffset:int
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mLastPosition:int
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mShowingMenus:java.util.List
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mShowTitle:boolean
        // field-ref: androidx.appcompat.R$layout->abc_popup_menu_header_item_layout:int
        // invoke: android.view.LayoutInflater.from(android.content.Context):android.view.LayoutInflater
        // invoke: androidx.appcompat.view.menu.MenuAdapter.<init>(androidx.appcompat.view.menu.MenuBuilder, android.view.LayoutInflater, boolean, int):void
        // invoke: androidx.appcompat.view.menu.CascadingMenuPopup.isShowing():boolean
        // invoke: androidx.appcompat.view.menu.MenuAdapter.setForceShowIcon(boolean):void
        // invoke: androidx.appcompat.view.menu.CascadingMenuPopup.isShowing():boolean
        // invoke: androidx.appcompat.view.menu.MenuPopup.shouldPreserveIconSpacing(androidx.appcompat.view.menu.MenuBuilder):boolean
        // invoke: androidx.appcompat.view.menu.MenuAdapter.setForceShowIcon(boolean):void
        // invoke: androidx.appcompat.view.menu.CascadingMenuPopup.measureIndividualMenuWidth(android.widget.ListAdapter, android.view.ViewGroup, android.content.Context, int):int
        // invoke: androidx.appcompat.view.menu.CascadingMenuPopup.createPopupWindow():androidx.appcompat.widget.MenuPopupWindow
        // invoke: androidx.appcompat.widget.MenuPopupWindow.setAdapter(android.widget.ListAdapter):void
        // invoke: androidx.appcompat.widget.MenuPopupWindow.setContentWidth(int):void
        // invoke: androidx.appcompat.widget.MenuPopupWindow.setDropDownGravity(int):void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: androidx.appcompat.view.menu.CascadingMenuPopup.findParentViewForSubmenu(androidx.appcompat.view.menu.CascadingMenuPopup$CascadingMenuInfo, androidx.appcompat.view.menu.MenuBuilder):android.view.View
        // invoke: androidx.appcompat.widget.MenuPopupWindow.setTouchModal(boolean):void
        // invoke: androidx.appcompat.widget.MenuPopupWindow.setEnterTransition(java.lang.Object):void
        // invoke: androidx.appcompat.view.menu.CascadingMenuPopup.getNextMenuPosition(int):int
        // invoke: androidx.appcompat.widget.MenuPopupWindow.setAnchorView(android.view.View):void
        // invoke: android.view.View.getLocationOnScreen(int[]):void
        // invoke: android.view.View.getLocationOnScreen(int[]):void
        // invoke: android.view.View.getWidth():int
        // invoke: android.view.View.getWidth():int
        // invoke: android.view.View.getWidth():int
        // invoke: android.view.View.getWidth():int
        // invoke: androidx.appcompat.widget.MenuPopupWindow.setHorizontalOffset(int):void
        // invoke: androidx.appcompat.widget.MenuPopupWindow.setOverlapAnchor(boolean):void
        // invoke: androidx.appcompat.widget.MenuPopupWindow.setVerticalOffset(int):void
        // invoke: androidx.appcompat.widget.MenuPopupWindow.setHorizontalOffset(int):void
        // invoke: androidx.appcompat.widget.MenuPopupWindow.setVerticalOffset(int):void
        // invoke: androidx.appcompat.view.menu.CascadingMenuPopup.getEpicenterBounds():android.graphics.Rect
        // invoke: androidx.appcompat.widget.MenuPopupWindow.setEpicenterBounds(android.graphics.Rect):void
        // invoke: androidx.appcompat.view.menu.CascadingMenuPopup$CascadingMenuInfo.<init>(androidx.appcompat.widget.MenuPopupWindow, androidx.appcompat.view.menu.MenuBuilder, int):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: androidx.appcompat.widget.MenuPopupWindow.show():void
        // invoke: androidx.appcompat.widget.MenuPopupWindow.getListView():android.widget.ListView
        // invoke: android.widget.ListView.setOnKeyListener(android.view.View$OnKeyListener):void
        // invoke: androidx.appcompat.view.menu.MenuBuilder.getHeaderTitle():java.lang.CharSequence
        // invoke: android.view.LayoutInflater.inflate(int, android.view.ViewGroup, boolean):android.view.View
        // invoke: android.widget.FrameLayout.findViewById(int):android.view.View
        // invoke: android.widget.FrameLayout.setEnabled(boolean):void
        // invoke: androidx.appcompat.view.menu.MenuBuilder.getHeaderTitle():java.lang.CharSequence
        // invoke: android.widget.TextView.setText(java.lang.CharSequence):void
        // invoke: android.widget.ListView.addHeaderView(android.view.View, java.lang.Object, boolean):void
        // invoke: androidx.appcompat.widget.MenuPopupWindow.show():void
    }
    public addMenu(androidx.appcompat.view.menu.MenuBuilder):void {
        // registers=3, insnsUnits=21, instructions=10, tries=0
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mContext:android.content.Context
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mPendingMenus:java.util.List
        // invoke: androidx.appcompat.view.menu.MenuBuilder.addMenuPresenter(androidx.appcompat.view.menu.MenuPresenter, android.content.Context):void
        // invoke: androidx.appcompat.view.menu.CascadingMenuPopup.isShowing():boolean
        // invoke: androidx.appcompat.view.menu.CascadingMenuPopup.showMenu(androidx.appcompat.view.menu.MenuBuilder):void
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    protected closeMenuOnSubMenuOpened():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public dismiss():void {
        // registers=5, insnsUnits=41, instructions=21, tries=0
        // type-ref: androidx.appcompat.view.menu.CascadingMenuPopup$CascadingMenuInfo[]
        // type-ref: androidx.appcompat.view.menu.CascadingMenuPopup$CascadingMenuInfo[]
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mShowingMenus:java.util.List
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mShowingMenus:java.util.List
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup$CascadingMenuInfo->window:androidx.appcompat.widget.MenuPopupWindow
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup$CascadingMenuInfo->window:androidx.appcompat.widget.MenuPopupWindow
        // invoke: java.util.List.size():int
        // invoke: java.util.List.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: androidx.appcompat.widget.MenuPopupWindow.isShowing():boolean
        // invoke: androidx.appcompat.widget.MenuPopupWindow.dismiss():void
    }
    public flagActionItems():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getListView():android.widget.ListView {
        // registers=3, insnsUnits=29, instructions=16, tries=0
        // type-ref: androidx.appcompat.view.menu.CascadingMenuPopup$CascadingMenuInfo
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mShowingMenus:java.util.List
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mShowingMenus:java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: androidx.appcompat.view.menu.CascadingMenuPopup$CascadingMenuInfo.getListView():android.widget.ListView
    }
    public isShowing():boolean {
        // registers=3, insnsUnits=27, instructions=15, tries=0
        // type-ref: androidx.appcompat.view.menu.CascadingMenuPopup$CascadingMenuInfo
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mShowingMenus:java.util.List
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mShowingMenus:java.util.List
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup$CascadingMenuInfo->window:androidx.appcompat.widget.MenuPopupWindow
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: androidx.appcompat.widget.MenuPopupWindow.isShowing():boolean
    }
    public onCloseMenu(androidx.appcompat.view.menu.MenuBuilder, boolean):void {
        // registers=8, insnsUnits=154, instructions=75, tries=0
        // type-ref: androidx.appcompat.view.menu.CascadingMenuPopup$CascadingMenuInfo
        // type-ref: androidx.appcompat.view.menu.CascadingMenuPopup$CascadingMenuInfo
        // type-ref: androidx.appcompat.view.menu.CascadingMenuPopup$CascadingMenuInfo
        // type-ref: androidx.appcompat.view.menu.CascadingMenuPopup$CascadingMenuInfo
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mShowingMenus:java.util.List
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mShowingMenus:java.util.List
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup$CascadingMenuInfo->menu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mShowingMenus:java.util.List
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup$CascadingMenuInfo->menu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mShouldCloseImmediately:boolean
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup$CascadingMenuInfo->window:androidx.appcompat.widget.MenuPopupWindow
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup$CascadingMenuInfo->window:androidx.appcompat.widget.MenuPopupWindow
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup$CascadingMenuInfo->window:androidx.appcompat.widget.MenuPopupWindow
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mShowingMenus:java.util.List
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mShowingMenus:java.util.List
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup$CascadingMenuInfo->position:int
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mLastPosition:int
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mLastPosition:int
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mPresenterCallback:androidx.appcompat.view.menu.MenuPresenter$Callback
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mTreeObserver:android.view.ViewTreeObserver
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mTreeObserver:android.view.ViewTreeObserver
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mGlobalLayoutListener:android.view.ViewTreeObserver$OnGlobalLayoutListener
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mTreeObserver:android.view.ViewTreeObserver
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mShownAnchorView:android.view.View
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mAttachStateChangeListener:android.view.View$OnAttachStateChangeListener
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mOnDismissListener:android.widget.PopupWindow$OnDismissListener
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mShowingMenus:java.util.List
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup$CascadingMenuInfo->menu:androidx.appcompat.view.menu.MenuBuilder
        // invoke: androidx.appcompat.view.menu.CascadingMenuPopup.findIndexOfAddedMenu(androidx.appcompat.view.menu.MenuBuilder):int
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: androidx.appcompat.view.menu.MenuBuilder.close(boolean):void
        // invoke: java.util.List.remove(int):java.lang.Object
        // invoke: androidx.appcompat.view.menu.MenuBuilder.removeMenuPresenter(androidx.appcompat.view.menu.MenuPresenter):void
        // invoke: androidx.appcompat.widget.MenuPopupWindow.setExitTransition(java.lang.Object):void
        // invoke: androidx.appcompat.widget.MenuPopupWindow.setAnimationStyle(int):void
        // invoke: androidx.appcompat.widget.MenuPopupWindow.dismiss():void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: androidx.appcompat.view.menu.CascadingMenuPopup.getInitialMenuPosition():int
        // invoke: androidx.appcompat.view.menu.CascadingMenuPopup.dismiss():void
        // invoke: androidx.appcompat.view.menu.MenuPresenter$Callback.onCloseMenu(androidx.appcompat.view.menu.MenuBuilder, boolean):void
        // invoke: android.view.ViewTreeObserver.isAlive():boolean
        // invoke: android.view.ViewTreeObserver.removeGlobalOnLayoutListener(android.view.ViewTreeObserver$OnGlobalLayoutListener):void
        // invoke: android.view.View.removeOnAttachStateChangeListener(android.view.View$OnAttachStateChangeListener):void
        // invoke: android.widget.PopupWindow$OnDismissListener.onDismiss():void
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: androidx.appcompat.view.menu.MenuBuilder.close(boolean):void
    }
    public onDismiss():void {
        // registers=6, insnsUnits=39, instructions=22, tries=0
        // type-ref: androidx.appcompat.view.menu.CascadingMenuPopup$CascadingMenuInfo
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mShowingMenus:java.util.List
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mShowingMenus:java.util.List
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup$CascadingMenuInfo->window:androidx.appcompat.widget.MenuPopupWindow
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup$CascadingMenuInfo->menu:androidx.appcompat.view.menu.MenuBuilder
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: androidx.appcompat.widget.MenuPopupWindow.isShowing():boolean
        // invoke: androidx.appcompat.view.menu.MenuBuilder.close(boolean):void
    }
    public onKey(android.view.View, int, android.view.KeyEvent):boolean {
        // registers=4, insnsUnits=17, instructions=10, tries=0
        // invoke: android.view.KeyEvent.getAction():int
        // invoke: androidx.appcompat.view.menu.CascadingMenuPopup.dismiss():void
    }
    public onRestoreInstanceState(android.os.Parcelable):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onSaveInstanceState():android.os.Parcelable {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public onSubMenuSelected(androidx.appcompat.view.menu.SubMenuBuilder):boolean {
        // registers=6, insnsUnits=50, instructions=26, tries=0
        // type-ref: androidx.appcompat.view.menu.CascadingMenuPopup$CascadingMenuInfo
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mShowingMenus:java.util.List
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup$CascadingMenuInfo->menu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mPresenterCallback:androidx.appcompat.view.menu.MenuPresenter$Callback
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.appcompat.view.menu.CascadingMenuPopup$CascadingMenuInfo.getListView():android.widget.ListView
        // invoke: android.widget.ListView.requestFocus():boolean
        // invoke: androidx.appcompat.view.menu.SubMenuBuilder.hasVisibleItems():boolean
        // invoke: androidx.appcompat.view.menu.CascadingMenuPopup.addMenu(androidx.appcompat.view.menu.MenuBuilder):void
        // invoke: androidx.appcompat.view.menu.MenuPresenter$Callback.onOpenSubMenu(androidx.appcompat.view.menu.MenuBuilder):boolean
    }
    public setAnchorView(android.view.View):void {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mAnchorView:android.view.View
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mAnchorView:android.view.View
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mRawDropDownGravity:int
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mDropDownGravity:int
        // invoke: androidx.core.view.ViewCompat.getLayoutDirection(android.view.View):int
        // invoke: androidx.core.view.GravityCompat.getAbsoluteGravity(int, int):int
    }
    public setCallback(androidx.appcompat.view.menu.MenuPresenter$Callback):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mPresenterCallback:androidx.appcompat.view.menu.MenuPresenter$Callback
    }
    public setForceShowIcon(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mForceShowIcon:boolean
    }
    public setGravity(int):void {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mRawDropDownGravity:int
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mRawDropDownGravity:int
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mAnchorView:android.view.View
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mDropDownGravity:int
        // invoke: androidx.core.view.ViewCompat.getLayoutDirection(android.view.View):int
        // invoke: androidx.core.view.GravityCompat.getAbsoluteGravity(int, int):int
    }
    public setHorizontalOffset(int):void {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mHasXOffset:boolean
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mXOffset:int
    }
    public setOnDismissListener(android.widget.PopupWindow$OnDismissListener):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mOnDismissListener:android.widget.PopupWindow$OnDismissListener
    }
    public setShowTitle(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mShowTitle:boolean
    }
    public setVerticalOffset(int):void {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mHasYOffset:boolean
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mYOffset:int
    }
    public show():void {
        // registers=3, insnsUnits=68, instructions=35, tries=0
        // type-ref: androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mPendingMenus:java.util.List
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mPendingMenus:java.util.List
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mAnchorView:android.view.View
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mShownAnchorView:android.view.View
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mTreeObserver:android.view.ViewTreeObserver
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mTreeObserver:android.view.ViewTreeObserver
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mGlobalLayoutListener:android.view.ViewTreeObserver$OnGlobalLayoutListener
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mShownAnchorView:android.view.View
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mAttachStateChangeListener:android.view.View$OnAttachStateChangeListener
        // invoke: androidx.appcompat.view.menu.CascadingMenuPopup.isShowing():boolean
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.appcompat.view.menu.CascadingMenuPopup.showMenu(androidx.appcompat.view.menu.MenuBuilder):void
        // invoke: java.util.List.clear():void
        // invoke: android.view.View.getViewTreeObserver():android.view.ViewTreeObserver
        // invoke: android.view.ViewTreeObserver.addOnGlobalLayoutListener(android.view.ViewTreeObserver$OnGlobalLayoutListener):void
        // invoke: android.view.View.addOnAttachStateChangeListener(android.view.View$OnAttachStateChangeListener):void
    }
    public updateMenuView(boolean):void {
        // registers=3, insnsUnits=35, instructions=18, tries=0
        // type-ref: androidx.appcompat.view.menu.CascadingMenuPopup$CascadingMenuInfo
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mShowingMenus:java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.appcompat.view.menu.CascadingMenuPopup$CascadingMenuInfo.getListView():android.widget.ListView
        // invoke: android.widget.ListView.getAdapter():android.widget.ListAdapter
        // invoke: androidx.appcompat.view.menu.CascadingMenuPopup.toMenuAdapter(android.widget.ListAdapter):androidx.appcompat.view.menu.MenuAdapter
        // invoke: androidx.appcompat.view.menu.MenuAdapter.notifyDataSetChanged():void
    }
}
