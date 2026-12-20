package androidx.appcompat.view.menu;
// SourceFile: ExpandedMenuView.java from classes.dex
public final class ExpandedMenuView extends android.widget.ListView implements androidx.appcompat.view.menu.MenuBuilder$ItemInvoker, androidx.appcompat.view.menu.MenuView, android.widget.AdapterView$OnItemClickListener {
    private static final int[] TINT_ATTRS;
    private int mAnimations;
    private androidx.appcompat.view.menu.MenuBuilder mMenu;

    static <clinit>():void {
        // registers=1, insnsUnits=18, instructions=6, tries=0
        // type-ref: int[]
        // field-ref: androidx.appcompat.view.menu.ExpandedMenuView->TINT_ATTRS:int[]
    }
    public <init>(android.content.Context, android.util.AttributeSet):void {
        // registers=4, insnsUnits=7, instructions=3, tries=0
        // invoke: androidx.appcompat.view.menu.ExpandedMenuView.<init>(android.content.Context, android.util.AttributeSet, int):void
    }
    public <init>(android.content.Context, android.util.AttributeSet, int):void {
        // registers=6, insnsUnits=44, instructions=21, tries=0
        // field-ref: androidx.appcompat.view.menu.ExpandedMenuView->TINT_ATTRS:int[]
        // invoke: android.widget.ListView.<init>(android.content.Context, android.util.AttributeSet):void
        // invoke: androidx.appcompat.view.menu.ExpandedMenuView.setOnItemClickListener(android.widget.AdapterView$OnItemClickListener):void
        // invoke: androidx.appcompat.widget.TintTypedArray.obtainStyledAttributes(android.content.Context, android.util.AttributeSet, int[], int, int):androidx.appcompat.widget.TintTypedArray
        // invoke: androidx.appcompat.widget.TintTypedArray.hasValue(int):boolean
        // invoke: androidx.appcompat.widget.TintTypedArray.getDrawable(int):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.view.menu.ExpandedMenuView.setBackgroundDrawable(android.graphics.drawable.Drawable):void
        // invoke: androidx.appcompat.widget.TintTypedArray.hasValue(int):boolean
        // invoke: androidx.appcompat.widget.TintTypedArray.getDrawable(int):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.view.menu.ExpandedMenuView.setDivider(android.graphics.drawable.Drawable):void
        // invoke: androidx.appcompat.widget.TintTypedArray.recycle():void
    }
    public getWindowAnimations():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.ExpandedMenuView->mAnimations:int
    }
    public initialize(androidx.appcompat.view.menu.MenuBuilder):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.ExpandedMenuView->mMenu:androidx.appcompat.view.menu.MenuBuilder
    }
    public invokeItem(androidx.appcompat.view.menu.MenuItemImpl):boolean {
        // registers=4, insnsUnits=8, instructions=5, tries=0
        // field-ref: androidx.appcompat.view.menu.ExpandedMenuView->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // invoke: androidx.appcompat.view.menu.MenuBuilder.performItemAction(android.view.MenuItem, int):boolean
    }
    protected onDetachedFromWindow():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: android.widget.ListView.onDetachedFromWindow():void
        // invoke: androidx.appcompat.view.menu.ExpandedMenuView.setChildrenDrawingCacheEnabled(boolean):void
    }
    public onItemClick(android.widget.AdapterView, android.view.View, int, long):void {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // type-ref: androidx.appcompat.view.menu.MenuItemImpl
        // invoke: androidx.appcompat.view.menu.ExpandedMenuView.getAdapter():android.widget.ListAdapter
        // invoke: android.widget.ListAdapter.getItem(int):java.lang.Object
        // invoke: androidx.appcompat.view.menu.ExpandedMenuView.invokeItem(androidx.appcompat.view.menu.MenuItemImpl):boolean
    }
}
