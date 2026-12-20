package androidx.core.widget;
// SourceFile: ListViewCompat.java from classes.dex
public final class ListViewCompat {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static canScrollList(android.widget.ListView, int):boolean {
        // registers=6, insnsUnits=74, instructions=42, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.widget.ListView.canScrollList(int):boolean
        // invoke: android.widget.ListView.getChildCount():int
        // invoke: android.widget.ListView.getFirstVisiblePosition():int
        // invoke: android.widget.ListView.getChildAt(int):android.view.View
        // invoke: android.view.View.getBottom():int
        // invoke: android.widget.ListView.getCount():int
        // invoke: android.widget.ListView.getHeight():int
        // invoke: android.widget.ListView.getListPaddingBottom():int
        // invoke: android.widget.ListView.getChildAt(int):android.view.View
        // invoke: android.view.View.getTop():int
        // invoke: android.widget.ListView.getListPaddingTop():int
    }
    public static scrollListBy(android.widget.ListView, int):void {
        // registers=4, insnsUnits=35, instructions=20, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.widget.ListView.scrollListBy(int):void
        // invoke: android.widget.ListView.getFirstVisiblePosition():int
        // invoke: android.widget.ListView.getChildAt(int):android.view.View
        // invoke: android.view.View.getTop():int
        // invoke: android.widget.ListView.setSelectionFromTop(int, int):void
    }
}
