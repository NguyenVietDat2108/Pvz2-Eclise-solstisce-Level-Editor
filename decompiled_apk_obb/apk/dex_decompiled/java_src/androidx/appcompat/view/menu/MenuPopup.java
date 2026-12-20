package androidx.appcompat.view.menu;
// SourceFile: MenuPopup.java from classes.dex
abstract class MenuPopup implements androidx.appcompat.view.menu.ShowableListMenu, androidx.appcompat.view.menu.MenuPresenter, android.widget.AdapterView$OnItemClickListener {
    private android.graphics.Rect mEpicenterBounds;

    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    protected static measureIndividualMenuWidth(android.widget.ListAdapter, android.view.ViewGroup, android.content.Context, int):int {
        // registers=13, insnsUnits=55, instructions=32, tries=0
        // type-ref: android.widget.FrameLayout
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: android.widget.ListAdapter.getCount():int
        // invoke: android.widget.ListAdapter.getItemViewType(int):int
        // invoke: android.widget.FrameLayout.<init>(android.content.Context):void
        // invoke: android.widget.ListAdapter.getView(int, android.view.View, android.view.ViewGroup):android.view.View
        // invoke: android.view.View.measure(int, int):void
        // invoke: android.view.View.getMeasuredWidth():int
    }
    protected static shouldPreserveIconSpacing(androidx.appcompat.view.menu.MenuBuilder):boolean {
        // registers=6, insnsUnits=30, instructions=18, tries=0
        // invoke: androidx.appcompat.view.menu.MenuBuilder.size():int
        // invoke: androidx.appcompat.view.menu.MenuBuilder.getItem(int):android.view.MenuItem
        // invoke: android.view.MenuItem.isVisible():boolean
        // invoke: android.view.MenuItem.getIcon():android.graphics.drawable.Drawable
    }
    protected static toMenuAdapter(android.widget.ListAdapter):androidx.appcompat.view.menu.MenuAdapter {
        // registers=2, insnsUnits=16, instructions=9, tries=0
        // type-ref: android.widget.HeaderViewListAdapter
        // type-ref: android.widget.HeaderViewListAdapter
        // type-ref: androidx.appcompat.view.menu.MenuAdapter
        // type-ref: androidx.appcompat.view.menu.MenuAdapter
        // invoke: android.widget.HeaderViewListAdapter.getWrappedAdapter():android.widget.ListAdapter
    }
    public abstract addMenu(androidx.appcompat.view.menu.MenuBuilder):void {
    }
    protected closeMenuOnSubMenuOpened():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public collapseItemActionView(androidx.appcompat.view.menu.MenuBuilder, androidx.appcompat.view.menu.MenuItemImpl):boolean {
        // registers=3, insnsUnits=2, instructions=2, tries=0
    }
    public expandItemActionView(androidx.appcompat.view.menu.MenuBuilder, androidx.appcompat.view.menu.MenuItemImpl):boolean {
        // registers=3, insnsUnits=2, instructions=2, tries=0
    }
    public getEpicenterBounds():android.graphics.Rect {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuPopup->mEpicenterBounds:android.graphics.Rect
    }
    public getId():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getMenuView(android.view.ViewGroup):androidx.appcompat.view.menu.MenuView {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "MenuPopups manage their own views"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public initForMenu(android.content.Context, androidx.appcompat.view.menu.MenuBuilder):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public onItemClick(android.widget.AdapterView, android.view.View, int, long):void {
        // registers=6, insnsUnits=31, instructions=17, tries=0
        // type-ref: android.widget.ListAdapter
        // type-ref: android.view.MenuItem
        // field-ref: androidx.appcompat.view.menu.MenuAdapter->mAdapterMenu:androidx.appcompat.view.menu.MenuBuilder
        // invoke: android.widget.AdapterView.getAdapter():android.widget.Adapter
        // invoke: androidx.appcompat.view.menu.MenuPopup.toMenuAdapter(android.widget.ListAdapter):androidx.appcompat.view.menu.MenuAdapter
        // invoke: android.widget.ListAdapter.getItem(int):java.lang.Object
        // invoke: androidx.appcompat.view.menu.MenuPopup.closeMenuOnSubMenuOpened():boolean
        // invoke: androidx.appcompat.view.menu.MenuBuilder.performItemAction(android.view.MenuItem, androidx.appcompat.view.menu.MenuPresenter, int):boolean
    }
    public abstract setAnchorView(android.view.View):void {
    }
    public setEpicenterBounds(android.graphics.Rect):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuPopup->mEpicenterBounds:android.graphics.Rect
    }
    public abstract setForceShowIcon(boolean):void {
    }
    public abstract setGravity(int):void {
    }
    public abstract setHorizontalOffset(int):void {
    }
    public abstract setOnDismissListener(android.widget.PopupWindow$OnDismissListener):void {
    }
    public abstract setShowTitle(boolean):void {
    }
    public abstract setVerticalOffset(int):void {
    }
}
