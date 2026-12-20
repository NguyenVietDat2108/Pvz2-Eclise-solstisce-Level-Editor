package androidx.coordinatorlayout.widget;
// SourceFile: CoordinatorLayout.java from classes.dex
public abstract class CoordinatorLayout$Behavior {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public <init>(android.content.Context, android.util.AttributeSet):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getTag(android.view.View):java.lang.Object {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mBehaviorTag:java.lang.Object
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
    }
    public static setTag(android.view.View, java.lang.Object):void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mBehaviorTag:java.lang.Object
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
    }
    public blocksInteractionBelow(androidx.coordinatorlayout.widget.CoordinatorLayout, android.view.View):boolean {
        // registers=3, insnsUnits=13, instructions=9, tries=0
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior.getScrimOpacity(androidx.coordinatorlayout.widget.CoordinatorLayout, android.view.View):float
    }
    public getInsetDodgeRect(androidx.coordinatorlayout.widget.CoordinatorLayout, android.view.View, android.graphics.Rect):boolean {
        // registers=4, insnsUnits=2, instructions=2, tries=0
    }
    public getScrimColor(androidx.coordinatorlayout.widget.CoordinatorLayout, android.view.View):int {
        // registers=3, insnsUnits=3, instructions=2, tries=0
    }
    public getScrimOpacity(androidx.coordinatorlayout.widget.CoordinatorLayout, android.view.View):float {
        // registers=3, insnsUnits=2, instructions=2, tries=0
    }
    public layoutDependsOn(androidx.coordinatorlayout.widget.CoordinatorLayout, android.view.View, android.view.View):boolean {
        // registers=4, insnsUnits=2, instructions=2, tries=0
    }
    public onApplyWindowInsets(androidx.coordinatorlayout.widget.CoordinatorLayout, android.view.View, androidx.core.view.WindowInsetsCompat):androidx.core.view.WindowInsetsCompat {
        // registers=4, insnsUnits=1, instructions=1, tries=0
    }
    public onAttachedToLayoutParams(androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onDependentViewChanged(androidx.coordinatorlayout.widget.CoordinatorLayout, android.view.View, android.view.View):boolean {
        // registers=4, insnsUnits=2, instructions=2, tries=0
    }
    public onDependentViewRemoved(androidx.coordinatorlayout.widget.CoordinatorLayout, android.view.View, android.view.View):void {
        // registers=4, insnsUnits=1, instructions=1, tries=0
    }
    public onDetachedFromLayoutParams():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public onInterceptTouchEvent(androidx.coordinatorlayout.widget.CoordinatorLayout, android.view.View, android.view.MotionEvent):boolean {
        // registers=4, insnsUnits=2, instructions=2, tries=0
    }
    public onLayoutChild(androidx.coordinatorlayout.widget.CoordinatorLayout, android.view.View, int):boolean {
        // registers=4, insnsUnits=2, instructions=2, tries=0
    }
    public onMeasureChild(androidx.coordinatorlayout.widget.CoordinatorLayout, android.view.View, int, int, int, int):boolean {
        // registers=7, insnsUnits=2, instructions=2, tries=0
    }
    public onNestedFling(androidx.coordinatorlayout.widget.CoordinatorLayout, android.view.View, android.view.View, float, float, boolean):boolean {
        // registers=7, insnsUnits=2, instructions=2, tries=0
    }
    public onNestedPreFling(androidx.coordinatorlayout.widget.CoordinatorLayout, android.view.View, android.view.View, float, float):boolean {
        // registers=6, insnsUnits=2, instructions=2, tries=0
    }
    public onNestedPreScroll(androidx.coordinatorlayout.widget.CoordinatorLayout, android.view.View, android.view.View, int, int, int[]):void {
        // registers=7, insnsUnits=1, instructions=1, tries=0
    }
    public onNestedPreScroll(androidx.coordinatorlayout.widget.CoordinatorLayout, android.view.View, android.view.View, int, int, int[], int):void {
        // registers=8, insnsUnits=6, instructions=3, tries=0
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior.onNestedPreScroll(androidx.coordinatorlayout.widget.CoordinatorLayout, android.view.View, android.view.View, int, int, int[]):void
    }
    public onNestedScroll(androidx.coordinatorlayout.widget.CoordinatorLayout, android.view.View, android.view.View, int, int, int, int):void {
        // registers=8, insnsUnits=1, instructions=1, tries=0
    }
    public onNestedScroll(androidx.coordinatorlayout.widget.CoordinatorLayout, android.view.View, android.view.View, int, int, int, int, int):void {
        // registers=9, insnsUnits=6, instructions=3, tries=0
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior.onNestedScroll(androidx.coordinatorlayout.widget.CoordinatorLayout, android.view.View, android.view.View, int, int, int, int):void
    }
    public onNestedScrollAccepted(androidx.coordinatorlayout.widget.CoordinatorLayout, android.view.View, android.view.View, android.view.View, int):void {
        // registers=6, insnsUnits=1, instructions=1, tries=0
    }
    public onNestedScrollAccepted(androidx.coordinatorlayout.widget.CoordinatorLayout, android.view.View, android.view.View, android.view.View, int, int):void {
        // registers=7, insnsUnits=6, instructions=3, tries=0
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior.onNestedScrollAccepted(androidx.coordinatorlayout.widget.CoordinatorLayout, android.view.View, android.view.View, android.view.View, int):void
    }
    public onRequestChildRectangleOnScreen(androidx.coordinatorlayout.widget.CoordinatorLayout, android.view.View, android.graphics.Rect, boolean):boolean {
        // registers=5, insnsUnits=2, instructions=2, tries=0
    }
    public onRestoreInstanceState(androidx.coordinatorlayout.widget.CoordinatorLayout, android.view.View, android.os.Parcelable):void {
        // registers=4, insnsUnits=1, instructions=1, tries=0
    }
    public onSaveInstanceState(androidx.coordinatorlayout.widget.CoordinatorLayout, android.view.View):android.os.Parcelable {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.view.View$BaseSavedState->EMPTY_STATE:android.view.AbsSavedState
    }
    public onStartNestedScroll(androidx.coordinatorlayout.widget.CoordinatorLayout, android.view.View, android.view.View, android.view.View, int):boolean {
        // registers=6, insnsUnits=2, instructions=2, tries=0
    }
    public onStartNestedScroll(androidx.coordinatorlayout.widget.CoordinatorLayout, android.view.View, android.view.View, android.view.View, int, int):boolean {
        // registers=7, insnsUnits=9, instructions=6, tries=0
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior.onStartNestedScroll(androidx.coordinatorlayout.widget.CoordinatorLayout, android.view.View, android.view.View, android.view.View, int):boolean
    }
    public onStopNestedScroll(androidx.coordinatorlayout.widget.CoordinatorLayout, android.view.View, android.view.View):void {
        // registers=4, insnsUnits=1, instructions=1, tries=0
    }
    public onStopNestedScroll(androidx.coordinatorlayout.widget.CoordinatorLayout, android.view.View, android.view.View, int):void {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior.onStopNestedScroll(androidx.coordinatorlayout.widget.CoordinatorLayout, android.view.View, android.view.View):void
    }
    public onTouchEvent(androidx.coordinatorlayout.widget.CoordinatorLayout, android.view.View, android.view.MotionEvent):boolean {
        // registers=4, insnsUnits=2, instructions=2, tries=0
    }
}
