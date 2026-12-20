package androidx.appcompat.widget;
// SourceFile: ScrollingTabContainerView.java from classes.dex
class ScrollingTabContainerView$TabClickListener implements android.view.View$OnClickListener {
    final androidx.appcompat.widget.ScrollingTabContainerView this$0;

    <init>(androidx.appcompat.widget.ScrollingTabContainerView):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView$TabClickListener->this$0:androidx.appcompat.widget.ScrollingTabContainerView
        // invoke: java.lang.Object.<init>():void
    }
    public onClick(android.view.View):void {
        // registers=7, insnsUnits=42, instructions=24, tries=0
        // type-ref: androidx.appcompat.widget.ScrollingTabContainerView$TabView
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView$TabClickListener->this$0:androidx.appcompat.widget.ScrollingTabContainerView
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView->mTabLayout:androidx.appcompat.widget.LinearLayoutCompat
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView$TabClickListener->this$0:androidx.appcompat.widget.ScrollingTabContainerView
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView->mTabLayout:androidx.appcompat.widget.LinearLayoutCompat
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView$TabView.getTab():androidx.appcompat.app.ActionBar$Tab
        // invoke: androidx.appcompat.app.ActionBar$Tab.select():void
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getChildCount():int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.getChildAt(int):android.view.View
        // invoke: android.view.View.setSelected(boolean):void
    }
}
