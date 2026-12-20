package androidx.core.view;
// SourceFile: NestedScrollingChild2.java from classes.dex
public  abstract interface NestedScrollingChild2 implements androidx.core.view.NestedScrollingChild {
    public abstract dispatchNestedPreScroll(int, int, int[], int[], int):boolean {
    }
    public abstract dispatchNestedScroll(int, int, int, int, int[], int):boolean {
    }
    public abstract hasNestedScrollingParent(int):boolean {
    }
    public abstract startNestedScroll(int, int):boolean {
    }
    public abstract stopNestedScroll(int):void {
    }
}
