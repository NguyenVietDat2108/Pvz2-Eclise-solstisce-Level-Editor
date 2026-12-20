package androidx.appcompat.widget;
// SourceFile: ScrollingTabContainerView.java from classes.dex
class ScrollingTabContainerView$TabAdapter extends android.widget.BaseAdapter {
    final androidx.appcompat.widget.ScrollingTabContainerView this$0;

    <init>(androidx.appcompat.widget.ScrollingTabContainerView):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView$TabAdapter->this$0:androidx.appcompat.widget.ScrollingTabContainerView
        // invoke: android.widget.BaseAdapter.<init>():void
    }
    public getCount():int {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView$TabAdapter->this$0:androidx.appcompat.widget.ScrollingTabContainerView
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView->mTabLayout:androidx.appcompat.widget.LinearLayoutCompat
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getChildCount():int
    }
    public getItem(int):java.lang.Object {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // type-ref: androidx.appcompat.widget.ScrollingTabContainerView$TabView
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView$TabAdapter->this$0:androidx.appcompat.widget.ScrollingTabContainerView
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView->mTabLayout:androidx.appcompat.widget.LinearLayoutCompat
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getChildAt(int):android.view.View
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView$TabView.getTab():androidx.appcompat.app.ActionBar$Tab
    }
    public getItemId(int):long {
        // registers=4, insnsUnits=2, instructions=2, tries=0
    }
    public getView(int, android.view.View, android.view.ViewGroup):android.view.View {
        // registers=4, insnsUnits=29, instructions=16, tries=0
        // type-ref: androidx.appcompat.app.ActionBar$Tab
        // type-ref: androidx.appcompat.widget.ScrollingTabContainerView$TabView
        // type-ref: androidx.appcompat.app.ActionBar$Tab
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView$TabAdapter->this$0:androidx.appcompat.widget.ScrollingTabContainerView
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView$TabAdapter.getItem(int):java.lang.Object
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView.createTabView(androidx.appcompat.app.ActionBar$Tab, boolean):androidx.appcompat.widget.ScrollingTabContainerView$TabView
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView$TabAdapter.getItem(int):java.lang.Object
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView$TabView.bindTab(androidx.appcompat.app.ActionBar$Tab):void
    }
}
