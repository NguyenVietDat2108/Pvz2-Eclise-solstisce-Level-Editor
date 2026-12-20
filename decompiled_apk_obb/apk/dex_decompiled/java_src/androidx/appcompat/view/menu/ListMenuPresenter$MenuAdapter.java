package androidx.appcompat.view.menu;
// SourceFile: ListMenuPresenter.java from classes.dex
class ListMenuPresenter$MenuAdapter extends android.widget.BaseAdapter {
    private int mExpandedIndex;
    final androidx.appcompat.view.menu.ListMenuPresenter this$0;

    public <init>(androidx.appcompat.view.menu.ListMenuPresenter):void {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.appcompat.view.menu.ListMenuPresenter$MenuAdapter->this$0:androidx.appcompat.view.menu.ListMenuPresenter
        // field-ref: androidx.appcompat.view.menu.ListMenuPresenter$MenuAdapter->mExpandedIndex:int
        // invoke: android.widget.BaseAdapter.<init>():void
        // invoke: androidx.appcompat.view.menu.ListMenuPresenter$MenuAdapter.findExpandedIndex():void
    }
    findExpandedIndex():void {
        // registers=6, insnsUnits=43, instructions=24, tries=0
        // type-ref: androidx.appcompat.view.menu.MenuItemImpl
        // field-ref: androidx.appcompat.view.menu.ListMenuPresenter$MenuAdapter->this$0:androidx.appcompat.view.menu.ListMenuPresenter
        // field-ref: androidx.appcompat.view.menu.ListMenuPresenter->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.view.menu.ListMenuPresenter$MenuAdapter->this$0:androidx.appcompat.view.menu.ListMenuPresenter
        // field-ref: androidx.appcompat.view.menu.ListMenuPresenter->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.view.menu.ListMenuPresenter$MenuAdapter->mExpandedIndex:int
        // field-ref: androidx.appcompat.view.menu.ListMenuPresenter$MenuAdapter->mExpandedIndex:int
        // invoke: androidx.appcompat.view.menu.MenuBuilder.getExpandedItem():androidx.appcompat.view.menu.MenuItemImpl
        // invoke: androidx.appcompat.view.menu.MenuBuilder.getNonActionItems():java.util.ArrayList
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
    }
    public getCount():int {
        // registers=3, insnsUnits=25, instructions=14, tries=0
        // field-ref: androidx.appcompat.view.menu.ListMenuPresenter$MenuAdapter->this$0:androidx.appcompat.view.menu.ListMenuPresenter
        // field-ref: androidx.appcompat.view.menu.ListMenuPresenter->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.view.menu.ListMenuPresenter$MenuAdapter->this$0:androidx.appcompat.view.menu.ListMenuPresenter
        // field-ref: androidx.appcompat.view.menu.ListMenuPresenter->mItemIndexOffset:int
        // field-ref: androidx.appcompat.view.menu.ListMenuPresenter$MenuAdapter->mExpandedIndex:int
        // invoke: androidx.appcompat.view.menu.MenuBuilder.getNonActionItems():java.util.ArrayList
        // invoke: java.util.ArrayList.size():int
    }
    public getItem(int):androidx.appcompat.view.menu.MenuItemImpl {
        // registers=4, insnsUnits=28, instructions=15, tries=0
        // type-ref: androidx.appcompat.view.menu.MenuItemImpl
        // field-ref: androidx.appcompat.view.menu.ListMenuPresenter$MenuAdapter->this$0:androidx.appcompat.view.menu.ListMenuPresenter
        // field-ref: androidx.appcompat.view.menu.ListMenuPresenter->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.view.menu.ListMenuPresenter$MenuAdapter->this$0:androidx.appcompat.view.menu.ListMenuPresenter
        // field-ref: androidx.appcompat.view.menu.ListMenuPresenter->mItemIndexOffset:int
        // field-ref: androidx.appcompat.view.menu.ListMenuPresenter$MenuAdapter->mExpandedIndex:int
        // invoke: androidx.appcompat.view.menu.MenuBuilder.getNonActionItems():java.util.ArrayList
        // invoke: java.util.ArrayList.get(int):java.lang.Object
    }
    public getItem(int):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.view.menu.ListMenuPresenter$MenuAdapter.getItem(int):androidx.appcompat.view.menu.MenuItemImpl
    }
    public getItemId(int):long {
        // registers=4, insnsUnits=2, instructions=2, tries=0
    }
    public getView(int, android.view.View, android.view.ViewGroup):android.view.View {
        // registers=6, insnsUnits=26, instructions=14, tries=0
        // type-ref: androidx.appcompat.view.menu.MenuView$ItemView
        // field-ref: androidx.appcompat.view.menu.ListMenuPresenter$MenuAdapter->this$0:androidx.appcompat.view.menu.ListMenuPresenter
        // field-ref: androidx.appcompat.view.menu.ListMenuPresenter->mInflater:android.view.LayoutInflater
        // field-ref: androidx.appcompat.view.menu.ListMenuPresenter$MenuAdapter->this$0:androidx.appcompat.view.menu.ListMenuPresenter
        // field-ref: androidx.appcompat.view.menu.ListMenuPresenter->mItemLayoutRes:int
        // invoke: android.view.LayoutInflater.inflate(int, android.view.ViewGroup, boolean):android.view.View
        // invoke: androidx.appcompat.view.menu.ListMenuPresenter$MenuAdapter.getItem(int):androidx.appcompat.view.menu.MenuItemImpl
        // invoke: androidx.appcompat.view.menu.MenuView$ItemView.initialize(androidx.appcompat.view.menu.MenuItemImpl, int):void
    }
    public notifyDataSetChanged():void {
        // registers=1, insnsUnits=7, instructions=3, tries=0
        // invoke: androidx.appcompat.view.menu.ListMenuPresenter$MenuAdapter.findExpandedIndex():void
        // invoke: android.widget.BaseAdapter.notifyDataSetChanged():void
    }
}
