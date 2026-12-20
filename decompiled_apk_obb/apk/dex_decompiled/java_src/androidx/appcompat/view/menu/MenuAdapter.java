package androidx.appcompat.view.menu;
// SourceFile: MenuAdapter.java from classes.dex
public class MenuAdapter extends android.widget.BaseAdapter {
    androidx.appcompat.view.menu.MenuBuilder mAdapterMenu;
    private int mExpandedIndex;
    private boolean mForceShowIcon;
    private final android.view.LayoutInflater mInflater;
    private final int mItemLayoutRes;
    private final boolean mOverflowOnly;

    public <init>(androidx.appcompat.view.menu.MenuBuilder, android.view.LayoutInflater, boolean, int):void {
        // registers=6, insnsUnits=18, instructions=9, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuAdapter->mExpandedIndex:int
        // field-ref: androidx.appcompat.view.menu.MenuAdapter->mOverflowOnly:boolean
        // field-ref: androidx.appcompat.view.menu.MenuAdapter->mInflater:android.view.LayoutInflater
        // field-ref: androidx.appcompat.view.menu.MenuAdapter->mAdapterMenu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.view.menu.MenuAdapter->mItemLayoutRes:int
        // invoke: android.widget.BaseAdapter.<init>():void
        // invoke: androidx.appcompat.view.menu.MenuAdapter.findExpandedIndex():void
    }
    findExpandedIndex():void {
        // registers=6, insnsUnits=39, instructions=22, tries=0
        // type-ref: androidx.appcompat.view.menu.MenuItemImpl
        // field-ref: androidx.appcompat.view.menu.MenuAdapter->mAdapterMenu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.view.menu.MenuAdapter->mAdapterMenu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.view.menu.MenuAdapter->mExpandedIndex:int
        // field-ref: androidx.appcompat.view.menu.MenuAdapter->mExpandedIndex:int
        // invoke: androidx.appcompat.view.menu.MenuBuilder.getExpandedItem():androidx.appcompat.view.menu.MenuItemImpl
        // invoke: androidx.appcompat.view.menu.MenuBuilder.getNonActionItems():java.util.ArrayList
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
    }
    public getAdapterMenu():androidx.appcompat.view.menu.MenuBuilder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuAdapter->mAdapterMenu:androidx.appcompat.view.menu.MenuBuilder
    }
    public getCount():int {
        // registers=3, insnsUnits=33, instructions=18, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuAdapter->mOverflowOnly:boolean
        // field-ref: androidx.appcompat.view.menu.MenuAdapter->mAdapterMenu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.view.menu.MenuAdapter->mAdapterMenu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.view.menu.MenuAdapter->mExpandedIndex:int
        // invoke: androidx.appcompat.view.menu.MenuBuilder.getNonActionItems():java.util.ArrayList
        // invoke: androidx.appcompat.view.menu.MenuBuilder.getVisibleItems():java.util.ArrayList
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.size():int
    }
    public getForceShowIcon():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuAdapter->mForceShowIcon:boolean
    }
    public getItem(int):androidx.appcompat.view.menu.MenuItemImpl {
        // registers=4, insnsUnits=32, instructions=17, tries=0
        // type-ref: androidx.appcompat.view.menu.MenuItemImpl
        // field-ref: androidx.appcompat.view.menu.MenuAdapter->mOverflowOnly:boolean
        // field-ref: androidx.appcompat.view.menu.MenuAdapter->mAdapterMenu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.view.menu.MenuAdapter->mAdapterMenu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.view.menu.MenuAdapter->mExpandedIndex:int
        // invoke: androidx.appcompat.view.menu.MenuBuilder.getNonActionItems():java.util.ArrayList
        // invoke: androidx.appcompat.view.menu.MenuBuilder.getVisibleItems():java.util.ArrayList
        // invoke: java.util.ArrayList.get(int):java.lang.Object
    }
    public getItem(int):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.view.menu.MenuAdapter.getItem(int):androidx.appcompat.view.menu.MenuItemImpl
    }
    public getItemId(int):long {
        // registers=4, insnsUnits=2, instructions=2, tries=0
    }
    public getView(int, android.view.View, android.view.ViewGroup):android.view.View {
        // registers=9, insnsUnits=71, instructions=39, tries=0
        // type-ref: androidx.appcompat.view.menu.ListMenuItemView
        // type-ref: androidx.appcompat.view.menu.MenuView$ItemView
        // field-ref: androidx.appcompat.view.menu.MenuAdapter->mInflater:android.view.LayoutInflater
        // field-ref: androidx.appcompat.view.menu.MenuAdapter->mItemLayoutRes:int
        // field-ref: androidx.appcompat.view.menu.MenuAdapter->mAdapterMenu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.view.menu.MenuAdapter->mForceShowIcon:boolean
        // invoke: android.view.LayoutInflater.inflate(int, android.view.ViewGroup, boolean):android.view.View
        // invoke: androidx.appcompat.view.menu.MenuAdapter.getItem(int):androidx.appcompat.view.menu.MenuItemImpl
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.getGroupId():int
        // invoke: androidx.appcompat.view.menu.MenuAdapter.getItem(int):androidx.appcompat.view.menu.MenuItemImpl
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.getGroupId():int
        // invoke: androidx.appcompat.view.menu.MenuBuilder.isGroupDividerEnabled():boolean
        // invoke: androidx.appcompat.view.menu.ListMenuItemView.setGroupDividerEnabled(boolean):void
        // invoke: androidx.appcompat.view.menu.ListMenuItemView.setForceShowIcon(boolean):void
        // invoke: androidx.appcompat.view.menu.MenuAdapter.getItem(int):androidx.appcompat.view.menu.MenuItemImpl
        // invoke: androidx.appcompat.view.menu.MenuView$ItemView.initialize(androidx.appcompat.view.menu.MenuItemImpl, int):void
    }
    public notifyDataSetChanged():void {
        // registers=1, insnsUnits=7, instructions=3, tries=0
        // invoke: androidx.appcompat.view.menu.MenuAdapter.findExpandedIndex():void
        // invoke: android.widget.BaseAdapter.notifyDataSetChanged():void
    }
    public setForceShowIcon(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuAdapter->mForceShowIcon:boolean
    }
}
