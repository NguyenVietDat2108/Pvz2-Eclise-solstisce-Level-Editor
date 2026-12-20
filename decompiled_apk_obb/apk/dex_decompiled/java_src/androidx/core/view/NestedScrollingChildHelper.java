package androidx.core.view;
// SourceFile: NestedScrollingChildHelper.java from classes.dex
public class NestedScrollingChildHelper {
    private boolean mIsNestedScrollingEnabled;
    private android.view.ViewParent mNestedScrollingParentNonTouch;
    private android.view.ViewParent mNestedScrollingParentTouch;
    private int[] mTempNestedScrollConsumed;
    private final android.view.View mView;

    public <init>(android.view.View):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.NestedScrollingChildHelper->mView:android.view.View
        // invoke: java.lang.Object.<init>():void
    }
    private dispatchNestedScrollInternal(int, int, int, int, int[], int, int[]):boolean {
        // registers=23, insnsUnits=100, instructions=57, tries=0
        // field-ref: androidx.core.view.NestedScrollingChildHelper->mView:android.view.View
        // field-ref: androidx.core.view.NestedScrollingChildHelper->mView:android.view.View
        // field-ref: androidx.core.view.NestedScrollingChildHelper->mView:android.view.View
        // invoke: androidx.core.view.NestedScrollingChildHelper.isNestedScrollingEnabled():boolean
        // invoke: androidx.core.view.NestedScrollingChildHelper.getNestedScrollingParentForType(int):android.view.ViewParent
        // invoke: android.view.View.getLocationInWindow(int[]):void
        // invoke: androidx.core.view.NestedScrollingChildHelper.getTempNestedScrollConsumed():int[]
        // invoke: androidx.core.view.ViewParentCompat.onNestedScroll(android.view.ViewParent, android.view.View, int, int, int, int, int, int[]):void
        // invoke: android.view.View.getLocationInWindow(int[]):void
    }
    private getNestedScrollingParentForType(int):android.view.ViewParent {
        // registers=3, insnsUnits=13, instructions=9, tries=0
        // field-ref: androidx.core.view.NestedScrollingChildHelper->mNestedScrollingParentNonTouch:android.view.ViewParent
        // field-ref: androidx.core.view.NestedScrollingChildHelper->mNestedScrollingParentTouch:android.view.ViewParent
    }
    private getTempNestedScrollConsumed():int[] {
        // registers=2, insnsUnits=12, instructions=7, tries=0
        // type-ref: int[]
        // field-ref: androidx.core.view.NestedScrollingChildHelper->mTempNestedScrollConsumed:int[]
        // field-ref: androidx.core.view.NestedScrollingChildHelper->mTempNestedScrollConsumed:int[]
        // field-ref: androidx.core.view.NestedScrollingChildHelper->mTempNestedScrollConsumed:int[]
    }
    private setNestedScrollingParentForType(int, android.view.ViewParent):void {
        // registers=4, insnsUnits=12, instructions=8, tries=0
        // field-ref: androidx.core.view.NestedScrollingChildHelper->mNestedScrollingParentNonTouch:android.view.ViewParent
        // field-ref: androidx.core.view.NestedScrollingChildHelper->mNestedScrollingParentTouch:android.view.ViewParent
    }
    public dispatchNestedFling(float, float, boolean):boolean {
        // registers=6, insnsUnits=21, instructions=12, tries=0
        // field-ref: androidx.core.view.NestedScrollingChildHelper->mView:android.view.View
        // invoke: androidx.core.view.NestedScrollingChildHelper.isNestedScrollingEnabled():boolean
        // invoke: androidx.core.view.NestedScrollingChildHelper.getNestedScrollingParentForType(int):android.view.ViewParent
        // invoke: androidx.core.view.ViewParentCompat.onNestedFling(android.view.ViewParent, android.view.View, float, float, boolean):boolean
    }
    public dispatchNestedPreFling(float, float):boolean {
        // registers=5, insnsUnits=21, instructions=12, tries=0
        // field-ref: androidx.core.view.NestedScrollingChildHelper->mView:android.view.View
        // invoke: androidx.core.view.NestedScrollingChildHelper.isNestedScrollingEnabled():boolean
        // invoke: androidx.core.view.NestedScrollingChildHelper.getNestedScrollingParentForType(int):android.view.ViewParent
        // invoke: androidx.core.view.ViewParentCompat.onNestedPreFling(android.view.ViewParent, android.view.View, float, float):boolean
    }
    public dispatchNestedPreScroll(int, int, int[], int[]):boolean {
        // registers=11, insnsUnits=11, instructions=9, tries=0
        // invoke: androidx.core.view.NestedScrollingChildHelper.dispatchNestedPreScroll(int, int, int[], int[], int):boolean
    }
    public dispatchNestedPreScroll(int, int, int[], int[], int):boolean {
        // registers=16, insnsUnits=89, instructions=52, tries=0
        // field-ref: androidx.core.view.NestedScrollingChildHelper->mView:android.view.View
        // field-ref: androidx.core.view.NestedScrollingChildHelper->mView:android.view.View
        // field-ref: androidx.core.view.NestedScrollingChildHelper->mView:android.view.View
        // invoke: androidx.core.view.NestedScrollingChildHelper.isNestedScrollingEnabled():boolean
        // invoke: androidx.core.view.NestedScrollingChildHelper.getNestedScrollingParentForType(int):android.view.ViewParent
        // invoke: android.view.View.getLocationInWindow(int[]):void
        // invoke: androidx.core.view.NestedScrollingChildHelper.getTempNestedScrollConsumed():int[]
        // invoke: androidx.core.view.ViewParentCompat.onNestedPreScroll(android.view.ViewParent, android.view.View, int, int, int[], int):void
        // invoke: android.view.View.getLocationInWindow(int[]):void
    }
    public dispatchNestedScroll(int, int, int, int, int[], int, int[]):void {
        // registers=8, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.core.view.NestedScrollingChildHelper.dispatchNestedScrollInternal(int, int, int, int, int[], int, int[]):boolean
    }
    public dispatchNestedScroll(int, int, int, int, int[]):boolean {
        // registers=14, insnsUnits=13, instructions=11, tries=0
        // invoke: androidx.core.view.NestedScrollingChildHelper.dispatchNestedScrollInternal(int, int, int, int, int[], int, int[]):boolean
    }
    public dispatchNestedScroll(int, int, int, int, int[], int):boolean {
        // registers=15, insnsUnits=13, instructions=11, tries=0
        // invoke: androidx.core.view.NestedScrollingChildHelper.dispatchNestedScrollInternal(int, int, int, int, int[], int, int[]):boolean
    }
    public hasNestedScrollingParent():boolean {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // invoke: androidx.core.view.NestedScrollingChildHelper.hasNestedScrollingParent(int):boolean
    }
    public hasNestedScrollingParent(int):boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // invoke: androidx.core.view.NestedScrollingChildHelper.getNestedScrollingParentForType(int):android.view.ViewParent
    }
    public isNestedScrollingEnabled():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.view.NestedScrollingChildHelper->mIsNestedScrollingEnabled:boolean
    }
    public onDetachedFromWindow():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.NestedScrollingChildHelper->mView:android.view.View
        // invoke: androidx.core.view.ViewCompat.stopNestedScroll(android.view.View):void
    }
    public onStopNestedScroll(android.view.View):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.NestedScrollingChildHelper->mView:android.view.View
        // invoke: androidx.core.view.ViewCompat.stopNestedScroll(android.view.View):void
    }
    public setNestedScrollingEnabled(boolean):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.core.view.NestedScrollingChildHelper->mIsNestedScrollingEnabled:boolean
        // field-ref: androidx.core.view.NestedScrollingChildHelper->mView:android.view.View
        // field-ref: androidx.core.view.NestedScrollingChildHelper->mIsNestedScrollingEnabled:boolean
        // invoke: androidx.core.view.ViewCompat.stopNestedScroll(android.view.View):void
    }
    public startNestedScroll(int):boolean {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // invoke: androidx.core.view.NestedScrollingChildHelper.startNestedScroll(int, int):boolean
    }
    public startNestedScroll(int, int):boolean {
        // registers=7, insnsUnits=55, instructions=30, tries=0
        // type-ref: android.view.View
        // type-ref: android.view.View
        // field-ref: androidx.core.view.NestedScrollingChildHelper->mView:android.view.View
        // field-ref: androidx.core.view.NestedScrollingChildHelper->mView:android.view.View
        // field-ref: androidx.core.view.NestedScrollingChildHelper->mView:android.view.View
        // field-ref: androidx.core.view.NestedScrollingChildHelper->mView:android.view.View
        // invoke: androidx.core.view.NestedScrollingChildHelper.hasNestedScrollingParent(int):boolean
        // invoke: androidx.core.view.NestedScrollingChildHelper.isNestedScrollingEnabled():boolean
        // invoke: android.view.View.getParent():android.view.ViewParent
        // invoke: androidx.core.view.ViewParentCompat.onStartNestedScroll(android.view.ViewParent, android.view.View, android.view.View, int, int):boolean
        // invoke: androidx.core.view.NestedScrollingChildHelper.setNestedScrollingParentForType(int, android.view.ViewParent):void
        // invoke: androidx.core.view.ViewParentCompat.onNestedScrollAccepted(android.view.ViewParent, android.view.View, android.view.View, int, int):void
        // invoke: android.view.ViewParent.getParent():android.view.ViewParent
    }
    public stopNestedScroll():void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.core.view.NestedScrollingChildHelper.stopNestedScroll(int):void
    }
    public stopNestedScroll(int):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // field-ref: androidx.core.view.NestedScrollingChildHelper->mView:android.view.View
        // invoke: androidx.core.view.NestedScrollingChildHelper.getNestedScrollingParentForType(int):android.view.ViewParent
        // invoke: androidx.core.view.ViewParentCompat.onStopNestedScroll(android.view.ViewParent, android.view.View, int):void
        // invoke: androidx.core.view.NestedScrollingChildHelper.setNestedScrollingParentForType(int, android.view.ViewParent):void
    }
}
