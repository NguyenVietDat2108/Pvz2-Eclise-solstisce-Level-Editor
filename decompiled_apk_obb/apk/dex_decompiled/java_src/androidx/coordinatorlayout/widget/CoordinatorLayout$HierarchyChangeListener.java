package androidx.coordinatorlayout.widget;
// SourceFile: CoordinatorLayout.java from classes.dex
class CoordinatorLayout$HierarchyChangeListener implements android.view.ViewGroup$OnHierarchyChangeListener {
    final androidx.coordinatorlayout.widget.CoordinatorLayout this$0;

    <init>(androidx.coordinatorlayout.widget.CoordinatorLayout):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$HierarchyChangeListener->this$0:androidx.coordinatorlayout.widget.CoordinatorLayout
        // invoke: java.lang.Object.<init>():void
    }
    public onChildViewAdded(android.view.View, android.view.View):void {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$HierarchyChangeListener->this$0:androidx.coordinatorlayout.widget.CoordinatorLayout
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mOnHierarchyChangeListener:android.view.ViewGroup$OnHierarchyChangeListener
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$HierarchyChangeListener->this$0:androidx.coordinatorlayout.widget.CoordinatorLayout
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mOnHierarchyChangeListener:android.view.ViewGroup$OnHierarchyChangeListener
        // invoke: android.view.ViewGroup$OnHierarchyChangeListener.onChildViewAdded(android.view.View, android.view.View):void
    }
    public onChildViewRemoved(android.view.View, android.view.View):void {
        // registers=5, insnsUnits=20, instructions=10, tries=0
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$HierarchyChangeListener->this$0:androidx.coordinatorlayout.widget.CoordinatorLayout
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$HierarchyChangeListener->this$0:androidx.coordinatorlayout.widget.CoordinatorLayout
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mOnHierarchyChangeListener:android.view.ViewGroup$OnHierarchyChangeListener
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$HierarchyChangeListener->this$0:androidx.coordinatorlayout.widget.CoordinatorLayout
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout->mOnHierarchyChangeListener:android.view.ViewGroup$OnHierarchyChangeListener
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.onChildViewsChanged(int):void
        // invoke: android.view.ViewGroup$OnHierarchyChangeListener.onChildViewRemoved(android.view.View, android.view.View):void
    }
}
