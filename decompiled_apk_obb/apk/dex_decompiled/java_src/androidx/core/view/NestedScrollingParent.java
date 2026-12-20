package androidx.core.view;
// SourceFile: NestedScrollingParent.java from classes.dex
public  abstract interface NestedScrollingParent {
    public abstract getNestedScrollAxes():int {
    }
    public abstract onNestedFling(android.view.View, float, float, boolean):boolean {
    }
    public abstract onNestedPreFling(android.view.View, float, float):boolean {
    }
    public abstract onNestedPreScroll(android.view.View, int, int, int[]):void {
    }
    public abstract onNestedScroll(android.view.View, int, int, int, int):void {
    }
    public abstract onNestedScrollAccepted(android.view.View, android.view.View, int):void {
    }
    public abstract onStartNestedScroll(android.view.View, android.view.View, int):boolean {
    }
    public abstract onStopNestedScroll(android.view.View):void {
    }
}
