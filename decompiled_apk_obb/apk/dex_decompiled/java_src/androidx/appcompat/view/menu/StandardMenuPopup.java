package androidx.appcompat.view.menu;
// SourceFile: StandardMenuPopup.java from classes.dex
final class StandardMenuPopup extends androidx.appcompat.view.menu.MenuPopup implements android.widget.PopupWindow$OnDismissListener, android.widget.AdapterView$OnItemClickListener, androidx.appcompat.view.menu.MenuPresenter, android.view.View$OnKeyListener {
    private static final int ITEM_LAYOUT;
    private final androidx.appcompat.view.menu.MenuAdapter mAdapter;
    private android.view.View mAnchorView;
    private final android.view.View$OnAttachStateChangeListener mAttachStateChangeListener;
    private int mContentWidth;
    private final android.content.Context mContext;
    private int mDropDownGravity;
    final android.view.ViewTreeObserver$OnGlobalLayoutListener mGlobalLayoutListener;
    private boolean mHasContentWidth;
    private final androidx.appcompat.view.menu.MenuBuilder mMenu;
    private android.widget.PopupWindow$OnDismissListener mOnDismissListener;
    private final boolean mOverflowOnly;
    final androidx.appcompat.widget.MenuPopupWindow mPopup;
    private final int mPopupMaxWidth;
    private final int mPopupStyleAttr;
    private final int mPopupStyleRes;
    private androidx.appcompat.view.menu.MenuPresenter$Callback mPresenterCallback;
    private boolean mShowTitle;
    android.view.View mShownAnchorView;
    android.view.ViewTreeObserver mTreeObserver;
    private boolean mWasDismissed;

    static <clinit>():void {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // field-ref: androidx.appcompat.R$layout->abc_popup_menu_item_layout:int
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->ITEM_LAYOUT:int
    }
    public <init>(android.content.Context, androidx.appcompat.view.menu.MenuBuilder, android.view.View, int, int, boolean):void {
        // registers=10, insnsUnits=81, instructions=39, tries=0
        // type-ref: androidx.appcompat.view.menu.StandardMenuPopup$1
        // type-ref: androidx.appcompat.view.menu.StandardMenuPopup$2
        // type-ref: androidx.appcompat.view.menu.MenuAdapter
        // type-ref: androidx.appcompat.widget.MenuPopupWindow
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mGlobalLayoutListener:android.view.ViewTreeObserver$OnGlobalLayoutListener
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mAttachStateChangeListener:android.view.View$OnAttachStateChangeListener
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mDropDownGravity:int
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mContext:android.content.Context
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mOverflowOnly:boolean
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->ITEM_LAYOUT:int
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mAdapter:androidx.appcompat.view.menu.MenuAdapter
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mPopupStyleAttr:int
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mPopupStyleRes:int
        // field-ref: android.util.DisplayMetrics->widthPixels:int
        // field-ref: androidx.appcompat.R$dimen->abc_config_prefDialogWidth:int
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mPopupMaxWidth:int
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mAnchorView:android.view.View
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mPopup:androidx.appcompat.widget.MenuPopupWindow
        // invoke: androidx.appcompat.view.menu.MenuPopup.<init>():void
        // invoke: androidx.appcompat.view.menu.StandardMenuPopup$1.<init>(androidx.appcompat.view.menu.StandardMenuPopup):void
        // invoke: androidx.appcompat.view.menu.StandardMenuPopup$2.<init>(androidx.appcompat.view.menu.StandardMenuPopup):void
        // invoke: android.view.LayoutInflater.from(android.content.Context):android.view.LayoutInflater
        // invoke: androidx.appcompat.view.menu.MenuAdapter.<init>(androidx.appcompat.view.menu.MenuBuilder, android.view.LayoutInflater, boolean, int):void
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
        // invoke: android.content.res.Resources.getDimensionPixelSize(int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: androidx.appcompat.widget.MenuPopupWindow.<init>(android.content.Context, android.util.AttributeSet, int, int):void
        // invoke: androidx.appcompat.view.menu.MenuBuilder.addMenuPresenter(androidx.appcompat.view.menu.MenuPresenter, android.content.Context):void
    }
    private tryShow():boolean {
        // registers=8, insnsUnits=196, instructions=94, tries=0
        // type-ref: android.widget.FrameLayout
        // type-ref: android.widget.TextView
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mWasDismissed:boolean
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mAnchorView:android.view.View
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mShownAnchorView:android.view.View
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mPopup:androidx.appcompat.widget.MenuPopupWindow
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mPopup:androidx.appcompat.widget.MenuPopupWindow
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mPopup:androidx.appcompat.widget.MenuPopupWindow
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mShownAnchorView:android.view.View
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mTreeObserver:android.view.ViewTreeObserver
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mTreeObserver:android.view.ViewTreeObserver
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mGlobalLayoutListener:android.view.ViewTreeObserver$OnGlobalLayoutListener
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mAttachStateChangeListener:android.view.View$OnAttachStateChangeListener
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mPopup:androidx.appcompat.widget.MenuPopupWindow
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mPopup:androidx.appcompat.widget.MenuPopupWindow
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mDropDownGravity:int
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mHasContentWidth:boolean
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mAdapter:androidx.appcompat.view.menu.MenuAdapter
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mContext:android.content.Context
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mPopupMaxWidth:int
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mContentWidth:int
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mHasContentWidth:boolean
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mPopup:androidx.appcompat.widget.MenuPopupWindow
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mContentWidth:int
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mPopup:androidx.appcompat.widget.MenuPopupWindow
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mPopup:androidx.appcompat.widget.MenuPopupWindow
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mPopup:androidx.appcompat.widget.MenuPopupWindow
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mPopup:androidx.appcompat.widget.MenuPopupWindow
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mShowTitle:boolean
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mContext:android.content.Context
        // field-ref: androidx.appcompat.R$layout->abc_popup_menu_header_item_layout:int
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mPopup:androidx.appcompat.widget.MenuPopupWindow
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mAdapter:androidx.appcompat.view.menu.MenuAdapter
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mPopup:androidx.appcompat.widget.MenuPopupWindow
        // invoke: androidx.appcompat.view.menu.StandardMenuPopup.isShowing():boolean
        // invoke: androidx.appcompat.widget.MenuPopupWindow.setOnDismissListener(android.widget.PopupWindow$OnDismissListener):void
        // invoke: androidx.appcompat.widget.MenuPopupWindow.setOnItemClickListener(android.widget.AdapterView$OnItemClickListener):void
        // invoke: androidx.appcompat.widget.MenuPopupWindow.setModal(boolean):void
        // invoke: android.view.View.getViewTreeObserver():android.view.ViewTreeObserver
        // invoke: android.view.ViewTreeObserver.addOnGlobalLayoutListener(android.view.ViewTreeObserver$OnGlobalLayoutListener):void
        // invoke: android.view.View.addOnAttachStateChangeListener(android.view.View$OnAttachStateChangeListener):void
        // invoke: androidx.appcompat.widget.MenuPopupWindow.setAnchorView(android.view.View):void
        // invoke: androidx.appcompat.widget.MenuPopupWindow.setDropDownGravity(int):void
        // invoke: androidx.appcompat.view.menu.StandardMenuPopup.measureIndividualMenuWidth(android.widget.ListAdapter, android.view.ViewGroup, android.content.Context, int):int
        // invoke: androidx.appcompat.widget.MenuPopupWindow.setContentWidth(int):void
        // invoke: androidx.appcompat.widget.MenuPopupWindow.setInputMethodMode(int):void
        // invoke: androidx.appcompat.view.menu.StandardMenuPopup.getEpicenterBounds():android.graphics.Rect
        // invoke: androidx.appcompat.widget.MenuPopupWindow.setEpicenterBounds(android.graphics.Rect):void
        // invoke: androidx.appcompat.widget.MenuPopupWindow.show():void
        // invoke: androidx.appcompat.widget.MenuPopupWindow.getListView():android.widget.ListView
        // invoke: android.widget.ListView.setOnKeyListener(android.view.View$OnKeyListener):void
        // invoke: androidx.appcompat.view.menu.MenuBuilder.getHeaderTitle():java.lang.CharSequence
        // invoke: android.view.LayoutInflater.from(android.content.Context):android.view.LayoutInflater
        // invoke: android.view.LayoutInflater.inflate(int, android.view.ViewGroup, boolean):android.view.View
        // invoke: android.widget.FrameLayout.findViewById(int):android.view.View
        // invoke: androidx.appcompat.view.menu.MenuBuilder.getHeaderTitle():java.lang.CharSequence
        // invoke: android.widget.TextView.setText(java.lang.CharSequence):void
        // invoke: android.widget.FrameLayout.setEnabled(boolean):void
        // invoke: android.widget.ListView.addHeaderView(android.view.View, java.lang.Object, boolean):void
        // invoke: androidx.appcompat.widget.MenuPopupWindow.setAdapter(android.widget.ListAdapter):void
        // invoke: androidx.appcompat.widget.MenuPopupWindow.show():void
    }
    public addMenu(androidx.appcompat.view.menu.MenuBuilder):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public dismiss():void {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mPopup:androidx.appcompat.widget.MenuPopupWindow
        // invoke: androidx.appcompat.view.menu.StandardMenuPopup.isShowing():boolean
        // invoke: androidx.appcompat.widget.MenuPopupWindow.dismiss():void
    }
    public flagActionItems():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getListView():android.widget.ListView {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mPopup:androidx.appcompat.widget.MenuPopupWindow
        // invoke: androidx.appcompat.widget.MenuPopupWindow.getListView():android.widget.ListView
    }
    public isShowing():boolean {
        // registers=2, insnsUnits=16, instructions=10, tries=0
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mWasDismissed:boolean
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mPopup:androidx.appcompat.widget.MenuPopupWindow
        // invoke: androidx.appcompat.widget.MenuPopupWindow.isShowing():boolean
    }
    public onCloseMenu(androidx.appcompat.view.menu.MenuBuilder, boolean):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mPresenterCallback:androidx.appcompat.view.menu.MenuPresenter$Callback
        // invoke: androidx.appcompat.view.menu.StandardMenuPopup.dismiss():void
        // invoke: androidx.appcompat.view.menu.MenuPresenter$Callback.onCloseMenu(androidx.appcompat.view.menu.MenuBuilder, boolean):void
    }
    public onDismiss():void {
        // registers=3, insnsUnits=51, instructions=25, tries=0
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mWasDismissed:boolean
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mTreeObserver:android.view.ViewTreeObserver
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mShownAnchorView:android.view.View
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mTreeObserver:android.view.ViewTreeObserver
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mTreeObserver:android.view.ViewTreeObserver
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mGlobalLayoutListener:android.view.ViewTreeObserver$OnGlobalLayoutListener
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mTreeObserver:android.view.ViewTreeObserver
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mShownAnchorView:android.view.View
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mAttachStateChangeListener:android.view.View$OnAttachStateChangeListener
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mOnDismissListener:android.widget.PopupWindow$OnDismissListener
        // invoke: androidx.appcompat.view.menu.MenuBuilder.close():void
        // invoke: android.view.ViewTreeObserver.isAlive():boolean
        // invoke: android.view.View.getViewTreeObserver():android.view.ViewTreeObserver
        // invoke: android.view.ViewTreeObserver.removeGlobalOnLayoutListener(android.view.ViewTreeObserver$OnGlobalLayoutListener):void
        // invoke: android.view.View.removeOnAttachStateChangeListener(android.view.View$OnAttachStateChangeListener):void
        // invoke: android.widget.PopupWindow$OnDismissListener.onDismiss():void
    }
    public onKey(android.view.View, int, android.view.KeyEvent):boolean {
        // registers=4, insnsUnits=17, instructions=10, tries=0
        // invoke: android.view.KeyEvent.getAction():int
        // invoke: androidx.appcompat.view.menu.StandardMenuPopup.dismiss():void
    }
    public onRestoreInstanceState(android.os.Parcelable):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onSaveInstanceState():android.os.Parcelable {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public onSubMenuSelected(androidx.appcompat.view.menu.SubMenuBuilder):boolean {
        // registers=11, insnsUnits=101, instructions=52, tries=0
        // type-ref: androidx.appcompat.view.menu.MenuPopupHelper
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mContext:android.content.Context
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mShownAnchorView:android.view.View
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mOverflowOnly:boolean
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mPopupStyleAttr:int
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mPopupStyleRes:int
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mPresenterCallback:androidx.appcompat.view.menu.MenuPresenter$Callback
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mOnDismissListener:android.widget.PopupWindow$OnDismissListener
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mOnDismissListener:android.widget.PopupWindow$OnDismissListener
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mPopup:androidx.appcompat.widget.MenuPopupWindow
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mPopup:androidx.appcompat.widget.MenuPopupWindow
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mDropDownGravity:int
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mAnchorView:android.view.View
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mAnchorView:android.view.View
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mPresenterCallback:androidx.appcompat.view.menu.MenuPresenter$Callback
        // invoke: androidx.appcompat.view.menu.SubMenuBuilder.hasVisibleItems():boolean
        // invoke: androidx.appcompat.view.menu.MenuPopupHelper.<init>(android.content.Context, androidx.appcompat.view.menu.MenuBuilder, android.view.View, boolean, int, int):void
        // invoke: androidx.appcompat.view.menu.MenuPopupHelper.setPresenterCallback(androidx.appcompat.view.menu.MenuPresenter$Callback):void
        // invoke: androidx.appcompat.view.menu.MenuPopup.shouldPreserveIconSpacing(androidx.appcompat.view.menu.MenuBuilder):boolean
        // invoke: androidx.appcompat.view.menu.MenuPopupHelper.setForceShowIcon(boolean):void
        // invoke: androidx.appcompat.view.menu.MenuPopupHelper.setOnDismissListener(android.widget.PopupWindow$OnDismissListener):void
        // invoke: androidx.appcompat.view.menu.MenuBuilder.close(boolean):void
        // invoke: androidx.appcompat.widget.MenuPopupWindow.getHorizontalOffset():int
        // invoke: androidx.appcompat.widget.MenuPopupWindow.getVerticalOffset():int
        // invoke: androidx.core.view.ViewCompat.getLayoutDirection(android.view.View):int
        // invoke: android.view.Gravity.getAbsoluteGravity(int, int):int
        // invoke: android.view.View.getWidth():int
        // invoke: androidx.appcompat.view.menu.MenuPopupHelper.tryShow(int, int):boolean
        // invoke: androidx.appcompat.view.menu.MenuPresenter$Callback.onOpenSubMenu(androidx.appcompat.view.menu.MenuBuilder):boolean
    }
    public setAnchorView(android.view.View):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mAnchorView:android.view.View
    }
    public setCallback(androidx.appcompat.view.menu.MenuPresenter$Callback):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mPresenterCallback:androidx.appcompat.view.menu.MenuPresenter$Callback
    }
    public setForceShowIcon(boolean):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mAdapter:androidx.appcompat.view.menu.MenuAdapter
        // invoke: androidx.appcompat.view.menu.MenuAdapter.setForceShowIcon(boolean):void
    }
    public setGravity(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mDropDownGravity:int
    }
    public setHorizontalOffset(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mPopup:androidx.appcompat.widget.MenuPopupWindow
        // invoke: androidx.appcompat.widget.MenuPopupWindow.setHorizontalOffset(int):void
    }
    public setOnDismissListener(android.widget.PopupWindow$OnDismissListener):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mOnDismissListener:android.widget.PopupWindow$OnDismissListener
    }
    public setShowTitle(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mShowTitle:boolean
    }
    public setVerticalOffset(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mPopup:androidx.appcompat.widget.MenuPopupWindow
        // invoke: androidx.appcompat.widget.MenuPopupWindow.setVerticalOffset(int):void
    }
    public show():void {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // const-string: "StandardMenuPopup cannot be used without an anchor"
        // type-ref: java.lang.IllegalStateException
        // invoke: androidx.appcompat.view.menu.StandardMenuPopup.tryShow():boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public updateMenuView(boolean):void {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mHasContentWidth:boolean
        // field-ref: androidx.appcompat.view.menu.StandardMenuPopup->mAdapter:androidx.appcompat.view.menu.MenuAdapter
        // invoke: androidx.appcompat.view.menu.MenuAdapter.notifyDataSetChanged():void
    }
}
