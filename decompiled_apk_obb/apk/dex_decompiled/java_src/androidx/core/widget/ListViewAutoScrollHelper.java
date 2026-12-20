package androidx.core.widget;
// SourceFile: ListViewAutoScrollHelper.java from classes.dex
public class ListViewAutoScrollHelper extends androidx.core.widget.AutoScrollHelper {
    private final android.widget.ListView mTarget;

    public <init>(android.widget.ListView):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.widget.ListViewAutoScrollHelper->mTarget:android.widget.ListView
        // invoke: androidx.core.widget.AutoScrollHelper.<init>(android.view.View):void
    }
    public canTargetScrollHorizontally(int):boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public canTargetScrollVertically(int):boolean {
        // registers=9, insnsUnits=58, instructions=33, tries=0
        // field-ref: androidx.core.widget.ListViewAutoScrollHelper->mTarget:android.widget.ListView
        // invoke: android.widget.ListView.getCount():int
        // invoke: android.widget.ListView.getChildCount():int
        // invoke: android.widget.ListView.getFirstVisiblePosition():int
        // invoke: android.widget.ListView.getChildAt(int):android.view.View
        // invoke: android.view.View.getBottom():int
        // invoke: android.widget.ListView.getHeight():int
        // invoke: android.widget.ListView.getChildAt(int):android.view.View
        // invoke: android.view.View.getTop():int
    }
    public scrollTargetBy(int, int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.widget.ListViewAutoScrollHelper->mTarget:android.widget.ListView
        // invoke: androidx.core.widget.ListViewCompat.scrollListBy(android.widget.ListView, int):void
    }
}
