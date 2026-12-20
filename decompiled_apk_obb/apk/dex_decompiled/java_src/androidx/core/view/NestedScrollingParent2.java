package androidx.core.view;
// SourceFile: NestedScrollingParent2.java from classes.dex
public  abstract interface NestedScrollingParent2 implements androidx.core.view.NestedScrollingParent {
    public abstract onNestedPreScroll(android.view.View, int, int, int[], int):void {
    }
    public abstract onNestedScroll(android.view.View, int, int, int, int, int):void {
    }
    public abstract onNestedScrollAccepted(android.view.View, android.view.View, int, int):void {
    }
    public abstract onStartNestedScroll(android.view.View, android.view.View, int, int):boolean {
    }
    public abstract onStopNestedScroll(android.view.View, int):void {
    }
}
