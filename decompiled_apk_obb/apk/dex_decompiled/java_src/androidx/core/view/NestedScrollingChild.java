package androidx.core.view;
// SourceFile: NestedScrollingChild.java from classes.dex
public  abstract interface NestedScrollingChild {
    public abstract dispatchNestedFling(float, float, boolean):boolean {
    }
    public abstract dispatchNestedPreFling(float, float):boolean {
    }
    public abstract dispatchNestedPreScroll(int, int, int[], int[]):boolean {
    }
    public abstract dispatchNestedScroll(int, int, int, int, int[]):boolean {
    }
    public abstract hasNestedScrollingParent():boolean {
    }
    public abstract isNestedScrollingEnabled():boolean {
    }
    public abstract setNestedScrollingEnabled(boolean):void {
    }
    public abstract startNestedScroll(int):boolean {
    }
    public abstract stopNestedScroll():void {
    }
}
