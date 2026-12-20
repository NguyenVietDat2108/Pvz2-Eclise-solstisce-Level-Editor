package androidx.core.widget;
// SourceFile: ScrollerCompat.java from classes.dex
public final class ScrollerCompat {
    android.widget.OverScroller mScroller;

    <init>(android.content.Context, android.view.animation.Interpolator):void {
        // registers=4, insnsUnits=19, instructions=9, tries=0
        // type-ref: android.widget.OverScroller
        // type-ref: android.widget.OverScroller
        // field-ref: androidx.core.widget.ScrollerCompat->mScroller:android.widget.OverScroller
        // invoke: java.lang.Object.<init>():void
        // invoke: android.widget.OverScroller.<init>(android.content.Context, android.view.animation.Interpolator):void
        // invoke: android.widget.OverScroller.<init>(android.content.Context):void
    }
    public static create(android.content.Context):androidx.core.widget.ScrollerCompat {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // invoke: androidx.core.widget.ScrollerCompat.create(android.content.Context, android.view.animation.Interpolator):androidx.core.widget.ScrollerCompat
    }
    public static create(android.content.Context, android.view.animation.Interpolator):androidx.core.widget.ScrollerCompat {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.core.widget.ScrollerCompat
        // invoke: androidx.core.widget.ScrollerCompat.<init>(android.content.Context, android.view.animation.Interpolator):void
    }
    public abortAnimation():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.widget.ScrollerCompat->mScroller:android.widget.OverScroller
        // invoke: android.widget.OverScroller.abortAnimation():void
    }
    public computeScrollOffset():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.widget.ScrollerCompat->mScroller:android.widget.OverScroller
        // invoke: android.widget.OverScroller.computeScrollOffset():boolean
    }
    public fling(int, int, int, int, int, int, int, int):void {
        // registers=19, insnsUnits=18, instructions=12, tries=0
        // field-ref: androidx.core.widget.ScrollerCompat->mScroller:android.widget.OverScroller
        // invoke: android.widget.OverScroller.fling(int, int, int, int, int, int, int, int):void
    }
    public fling(int, int, int, int, int, int, int, int, int, int):void {
        // registers=23, insnsUnits=24, instructions=14, tries=0
        // field-ref: androidx.core.widget.ScrollerCompat->mScroller:android.widget.OverScroller
        // invoke: android.widget.OverScroller.fling(int, int, int, int, int, int, int, int, int, int):void
    }
    public getCurrVelocity():float {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.widget.ScrollerCompat->mScroller:android.widget.OverScroller
        // invoke: android.widget.OverScroller.getCurrVelocity():float
    }
    public getCurrX():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.widget.ScrollerCompat->mScroller:android.widget.OverScroller
        // invoke: android.widget.OverScroller.getCurrX():int
    }
    public getCurrY():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.widget.ScrollerCompat->mScroller:android.widget.OverScroller
        // invoke: android.widget.OverScroller.getCurrY():int
    }
    public getFinalX():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.widget.ScrollerCompat->mScroller:android.widget.OverScroller
        // invoke: android.widget.OverScroller.getFinalX():int
    }
    public getFinalY():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.widget.ScrollerCompat->mScroller:android.widget.OverScroller
        // invoke: android.widget.OverScroller.getFinalY():int
    }
    public isFinished():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.widget.ScrollerCompat->mScroller:android.widget.OverScroller
        // invoke: android.widget.OverScroller.isFinished():boolean
    }
    public isOverScrolled():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.widget.ScrollerCompat->mScroller:android.widget.OverScroller
        // invoke: android.widget.OverScroller.isOverScrolled():boolean
    }
    public notifyHorizontalEdgeReached(int, int, int):void {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.widget.ScrollerCompat->mScroller:android.widget.OverScroller
        // invoke: android.widget.OverScroller.notifyHorizontalEdgeReached(int, int, int):void
    }
    public notifyVerticalEdgeReached(int, int, int):void {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.widget.ScrollerCompat->mScroller:android.widget.OverScroller
        // invoke: android.widget.OverScroller.notifyVerticalEdgeReached(int, int, int):void
    }
    public springBack(int, int, int, int, int, int):boolean {
        // registers=14, insnsUnits=13, instructions=10, tries=0
        // field-ref: androidx.core.widget.ScrollerCompat->mScroller:android.widget.OverScroller
        // invoke: android.widget.OverScroller.springBack(int, int, int, int, int, int):boolean
    }
    public startScroll(int, int, int, int):void {
        // registers=6, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.widget.ScrollerCompat->mScroller:android.widget.OverScroller
        // invoke: android.widget.OverScroller.startScroll(int, int, int, int):void
    }
    public startScroll(int, int, int, int, int):void {
        // registers=12, insnsUnits=11, instructions=8, tries=0
        // field-ref: androidx.core.widget.ScrollerCompat->mScroller:android.widget.OverScroller
        // invoke: android.widget.OverScroller.startScroll(int, int, int, int, int):void
    }
}
